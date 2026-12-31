/* Structure of a node in linked list
class Node
{
public:
    int data;
    Node* right, *down;

    Node(int x){
        data = x;
        right = nullptr;
        down = nullptr;
    }
};
*/

class Solution {
  public:
    Node* linkMatrix(vector<vector<int>>& mat) 
    {
        int i,j;
        Node* arr[mat.size()][mat[0].size()];
        for(i=0;i<mat.size();i++)
        {
            for(j=0;j<mat[0].size();j++)
            {
                Node*temp=new Node(mat[i][j]);
                arr[i][j]=temp;
            }
        }
        
        for(i=0;i<mat.size();i++)
        {
            for(j=0;j<mat[0].size();j++)
            {
                if(i!=mat.size()-1)
                {
                    arr[i][j]->down=arr[i+1][j];
                }
                else
                {
                    arr[i][j]->down=NULL;
                }
                
                if(j!=mat[0].size()-1)
                {
                    arr[i][j]->right=arr[i][j+1];
                }
                else
                {
                    arr[i][j]->right=NULL;
                }
            }
        }
        return arr[0][0];
    }
};
