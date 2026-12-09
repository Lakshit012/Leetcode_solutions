class Solution {
    public boolean matchReplacement(String s, String sub, char[][] mappings) {
        int m=s.length();
        int n=sub.length();
        HashMap<Character,HashSet<Character>> mpp=new HashMap<>();
        for(int i=0;i<mappings.length;i++){
            char from=mappings[i][0];
            char to=mappings[i][1];
            mpp.putIfAbsent(from,new HashSet<>());
            mpp.get(from).add(to);
        }
        for(int i=0;i<=m-n;i++){
            boolean found=true;
            for(int j=0;j<n;j++){
                char c1=sub.charAt(j);
                char c2=s.charAt(i+j);
                if(c1!=c2 && (!mpp.containsKey(c1) || !mpp.get(c1).contains(c2))){
                    found=false;
                    break;
                }
            }
            if(found) return true;
        }
        return false;
    }
}