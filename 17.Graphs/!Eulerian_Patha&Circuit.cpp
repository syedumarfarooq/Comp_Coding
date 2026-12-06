*//Eulerian_path
 // A path of edges that visits all the edges in a graph exactly once
*//not all graphs have eulerian path

*//Eulerain circuit
//a eulerain path which starts and ends on the same node.
*//not all graphs have eulerain circuit
*//****************BELOW INFO IS FOR UNDIRECTED GRAPH ****************
*//if the graph has eulerain circuit then u can start your path/circuit from any node youll get a eulerain path /circuit
*//all vertices with non-zero degree(number of edges on a node) must belong to a single connected componenet then only there can be a 
  // euler path if not it will contradict the basic condition of euler path that is visit all edges, then if there is zero degree
// node which means it is not  connected, has no edge  but still that graph can form a eulerain path beacuse we need to visit all paths
// as there is non in zero degree vertex 
*//if you want to check if all the  vertex belong to single connected graph,then we take a non-zero vertex then we apply 
// dfs and mark visited to all the vertex which dfs visits, if all vertex are visited then its connected if not not connected,
*//  if  we need to check if there is a eulerain  path or circuit by counting the number of degree of each vertex,first you need to check
// if all the non-zero vertex are connected to single component ,and then if all vertex have even degree then its a eulerian circuit, 
// if there is 2 odd degree vertex amoung the rest then it has eulerain path, 

*//all vertices should have even degree then its a euler circuit and it should be undirected graph
// The entire connected graph must have all vertices of even degree for an Eulerian circuit to exist.

*//In an undirected graph, an Eulerian path that is NOT a circuit must start and end at the two odd-degree vertices.if the 
//odd degree vertices are more than two then it is not a eulerain path too

// When we enter a vertex through one edge, we need another unused edge to leave that vertex.
// Even degree (2, 4, 6): We can pair the edges to enter and leave.
// Odd degree (1, 3, 5): One edge remains unpaired, so the vertex can be the start or end of the Eulerian path.

//if a graph only has eulerain path then its called semi eulerian graph
// if a graph has a eulerain circuit then its called eulerian graph


*//****************BELOW INFO IS FOR DIRECTED GRAPH ****************

*//in the directed graph ull have exactly two nodes with outdegree-indegree = 1 so there will be two nodes which will
// satisfy outdegree[node]-indegree[node]==1, if it does then it has a euler path, and the source node will have 
// outdegree[source node]-indegree[source node]=1, and the destingation node will have indegree[dest node]-outdegree[dest node]=1 and the
// other nodes will have  outdegree=indegree

*//after all the above condition u'll know if there is euler path or not , then we need to choose the correct starting positioon 
// to find the euler path, we take  the node for the  starting position which follows or satifies outdegree[node]-indegree[node]==1, i.e
 // outdegree>indegree


*//if all the nodes have same indegree and outdegree then it is a euler circuit then u can choose any node to find a euler path
