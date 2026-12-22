struct TrieNode{
    TrieNode* child[26];
    bool isend;

    TrieNode(){
    for(int i=0;i<26;i++){
        child[i]=NULL;
    }
    isend=false;}
    
};


class PrefixTree {
    private:
    TrieNode* root;
    

    
public:
    PrefixTree() {
        root=new TrieNode();
        
        

        
    }
    
    void insert(string word) {
        TrieNode* curr=root;
        for(char ch:word){
            int index=ch-'a';

            if(curr->child[index]==NULL){
                curr->child[index]=new TrieNode();
            }

            curr=curr->child[index];

            
        }

        curr->isend=true;
        
        
    }
    
    bool search(string word) {
        TrieNode* curr=root;

        for(char ch:word){
            int index=ch-'a';

            if(curr->child[index]==NULL){
                return false;
            }
            curr=curr->child[index];
        }
        return curr->isend;
        
    }
    
    bool startsWith(string prefix) {

        TrieNode* curr=root;

        for(char ch:prefix){
            int index=ch-'a';

            if(curr->child[index]==NULL){return false;}
            curr=curr->child[index];
        }
        return true;
        
        
    }
};
