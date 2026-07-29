#include <iostream>
#include <unordered_set>
#include <vector>
#include <string>
using namespace std;

//component structure
struct Component {
    string name; //r1,r2,c1,l1, etc.
    float value;
    string type; // "resistor", "capacitor", "inductor", etc.
    string start_node;
    string end_node;
};

//function to find unique nodes in the circuit

unordered_set<string>
findUniqueNodes(vector<Component>& components) {
    unordered_set<string> uniqueNodes;
    for ( auto& c: components) {
        uniqueNodes.insert(c.start_node);
        uniqueNodes.insert(c.end_node);
    }
    return uniqueNodes;
}

//function to find ground node in the circuit
string findGroundNode(vector<Component>& components) {
  for (Component c : components) {
    if (c.type == "voltage source") {
      return c.end_node; // assuming the ground node is the end node of the voltage source
    }
  }
    return ""; // return empty string if no ground node is found
    }
int main(){
    vector<Component> components;
    int numComponents;

    cout << "Enter the number of components in the circuit: ";
    cin >> numComponents;

    for(int i = 0; i < numComponents; i++) {
        Component c;
        cout << "Enter component name (e.g., r1, c1, l1): ";
        cin >> c.name;
        cout << "Enter component value: ";
        cin >> c.value;
        cout << "Enter component type (resistor, capacitor, inductor, voltage source): ";
        cin >> c.type;
        cout << "Enter start node: ";
        cin >> c.start_node;
        cout << "Enter end node: ";
        cin >> c.end_node;

        components.push_back(c);
    }

    //find nodes and ground node
    unordered_set<string> uniqueNodes = findUniqueNodes(components);
    string groundNode = findGroundNode(components);

    //display unique nodes
    cout << "Unique nodes in the circuit: ";
    for (auto& node : uniqueNodes) {
        cout << node << " ";
    }
    cout << endl;

    //display ground node
    if (!groundNode.empty()) {
        cout << "Ground node in the circuit: " << groundNode << endl;
    } else {
        cout << "No ground node found in the circuit." << endl;
    }

    return 0;
}