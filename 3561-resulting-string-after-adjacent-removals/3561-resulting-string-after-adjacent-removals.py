class Solution(object):
    def resultingString(self, s):
        """
        :type s: str
        :rtype: str
        """
        st=[]
        for c in s:
            if st:
                diff=abs(ord(st[-1])-ord(c)) #ord converts character into its ascii value
                if diff==1 or diff==25:
                    st.pop()
                    continue
            st.append(c)
        return "".join(st)