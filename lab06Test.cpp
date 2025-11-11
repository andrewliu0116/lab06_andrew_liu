#include "tddFuncs.h"
#include "WordCount.h"
#include <iostream>
using namespace std;

int main() {
   WordCount c;

   cout<<"---------Testing Make Valid Word---------" << endl;
   assertEquals("monkeys",c.makeValidWord("12mOnkEYs-$"),"12mOnkEYs-$",__LINE__);
   assertEquals("paive",c.makeValidWord("Pa55ive"),"Pa55ive",__LINE__);
   assertEquals("can't",c.makeValidWord("can't"),"can't",__LINE__);
   assertEquals("good-hearted",c.makeValidWord("good-hearted"),"good-hearted",__LINE__);
   assertEquals("",c.makeValidWord("2312313213"),"231231-'3213",__LINE__);
   assertEquals("",c.makeValidWord("--"),"--",__LINE__);
   assertEquals("",c.makeValidWord("23123-'13213"),"231231-'3213",__LINE__);
   assertEquals("a-'a",c.makeValidWord("23123A-'a13213"),"23123A-'a13213",__LINE__);

   cout<<"---------Testing incrWordCount---------" << endl;
   assertEquals(1,c.incrWordCount("12mOnkEYs-$"),"Adding 12mOnkEYs-$",__LINE__);
   assertEquals(1,c.incrWordCount("Pa55ive"),"Adding Pa55ive",__LINE__);
   assertEquals(1,c.incrWordCount("can't"),"Adding can't",__LINE__);
   assertEquals(1,c.incrWordCount("good-hearted"),"Adding good-hearted",__LINE__);
   assertEquals(2,c.incrWordCount("12mOnkEYs-$"),"Adding 12mOnkEYs-$",__LINE__);
   assertEquals(2,c.incrWordCount("Pa55ive"),"Adding Pa55ive",__LINE__);
   assertEquals(2,c.incrWordCount("can't"),"Adding can't",__LINE__);
   assertEquals(2,c.incrWordCount("good-hearted"),"Adding good-hearted",__LINE__);
   assertEquals(3,c.incrWordCount("good-hearted"),"Adding good-hearted",__LINE__);
   assertEquals(4,c.incrWordCount("good-hearted"),"Adding good-hearted",__LINE__);

   cout<<"---------Testing decrWordCount---------" << endl;
   assertEquals(3,c.decrWordCount("good-hearted"),"Removing good-hearted",__LINE__);
   assertEquals(2,c.decrWordCount("good-hearted"),"Removing good-hearted",__LINE__);
   assertEquals(1,c.decrWordCount("12mOnkEYs-$"),"Removing 12mOnkEYs-$",__LINE__);
   assertEquals(0,c.decrWordCount("12mOnkEYs-$"),"Removing 12mOnkEYs-$",__LINE__);
   assertEquals(-1,c.decrWordCount("12mOnkEYs-$"),"Removing 12mOnkEYs-$",__LINE__);
   assertEquals(-1,c.decrWordCount("non-existing word"),"Removing non-existing word",__LINE__);

   cout<<"---------Testing getWordCount---------" << endl;
   assertEquals(0,c.getWordCount("12mOnkEYs-$"),"How many monkeys",__LINE__);
   assertEquals(2,c.getWordCount("good-hearted"),"How many good-hearted",__LINE__);
   assertEquals(2,c.getWordCount("paive"),"How many paive",__LINE__);
   assertEquals(0,c.getWordCount("non-existing word"),"How many non-existing word",__LINE__);

   cout<<"---------Testing getNumUniqueWords---------" << endl;
   WordCount c1;
   c1.incrWordCount("a");
   c1.incrWordCount("a");
   c1.incrWordCount("a");
   c1.incrWordCount("b");
   c1.incrWordCount("c");
   c1.incrWordCount("d");
   assertEquals(3,c.getNumUniqueWords(),"c unique words",__LINE__);
   assertEquals(4,c1.getNumUniqueWords(),"c1 unique words",__LINE__);
   WordCount c2;
   assertEquals(0,c2.getNumUniqueWords(),"c1 unique words",__LINE__);

   cout<<"---------Testing getTotalWords---------" << endl;
   assertEquals(6,c.getTotalWords(),"c total words",__LINE__);
   assertEquals(6,c1.getTotalWords(),"c1 total words",__LINE__);
   assertEquals(0,c2.getTotalWords(),"c2 total words",__LINE__);



}