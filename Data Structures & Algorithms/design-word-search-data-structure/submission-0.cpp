struct TrieNode{
    TrieNode* child[26];
    bool isend;

    TrieNode(){
        for(int i=0;i<26;i++){
            child[i]=NULL;
        }
        isend=false;
    }
};



class WordDictionary {
    private:
    TrieNode* root;
public:
    WordDictionary() {
        root=new TrieNode();
        
    }
    
    void addWord(string word) {
        TrieNode* curr=root;
        for(char ch: word){
            int index=ch-'a';

            if(curr->child[index]==NULL){
                curr->child[index]=new TrieNode();

            }
            curr=curr->child[index];
        }
        curr->isend=true;
        
    }

   

    bool search_char(string word,TrieNode* curr,int n){
        if(n==word.size() && curr->isend){return true;}
        if(n==word.size()){
            return false;
        }
        
        if(word[n]=='.'){
            
            for(int i=0;i<26;i++){
                if(curr->child[i]!=NULL){
                    if(search_char(word,curr->child[i],n+1)){return true;}
                }

            }
            return false;
            

        }
        else{

        
        int index=word[n]-'a';
        if(curr->child[index]==NULL){return false;}
        
            return search_char(word,curr->child[index],n+1);
        
        }

        return false;

        

    
    }
    
    bool search(string word) {
        TrieNode* curr=root;
        return search_char(word,curr,0);       
        
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */