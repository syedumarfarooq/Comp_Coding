*//Eulerian_path
 // A path of edges that visits all the edges in a graph exactly once
*//not all graphs have eulerian path

*//Eulerain circuit
//a eulerain path which starts and ends on the same node.
*//not all graphs have eulerain circuit

*//if the graph has eulerain circuit then u can start your path/circuit from any node youll get a eulerain path /circuit
*//all vertices with non-zero degree(number of edges on a node) must belong to a single connected componenet then only there can be a 
  // euler path if not it will contradict the basic condition of euler path that is visit all edges then if there is zero degree
// node which is not  connected, has no edge so it cannot be connected but still that graph can form a eulerain path

*//all vertices should have even degree then its a euler circuit and it should be undirected graph
// The entire connected graph must have all vertices of even degree for an Eulerian circuit to exist.

*//In an undirected graph, an Eulerian path that is NOT a circuit must start and end at the two odd-degree vertices.

// When we enter a vertex through one edge, we need another unused edge to leave that vertex.
// Even degree (2, 4, 6): We can pair the edges to enter and leave.
// Odd degree (1, 3, 5): One edge remains unpaired, so the vertex can be the start or end of the Eulerian path.

//if a graph only has eulerain path then its called semi eulerian graph
// if a graph has a eulerain circuit then its called eulerian graph
