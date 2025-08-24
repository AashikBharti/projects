# Chapter 2 Strings
# Characters in strings
# collection of characters
# immutable

# anagram

# def anagrams(s):
#     d = {}
#     for word in s:
#         temp ="".join(sorted(word))
#         if temp in d:
#             d[temp].append(word)
#         else:
#             d[temp] = [word]
#     return [d[s] for s in d if len(d[s])>1]

# st = """below the car is a rat drinking cider and bending its elbow while this thing
# is an arc that can act like a cat which
# cried during the night caused by pain in its bowel"""
# print(anagrams(st.split()))
#

# problem: text on 9 keys

# t9 = "22233344455566677778889999"
# def letter_to_digit(x):
#     assert 'a'<=x<='z'
#     return t9[ord(x) - ord('a')]

# def code_word(word):
#     return "".join(map(letter_to_digit,word))

# def predictive_text(dict):
#     total_weight = {}
#     for word,weight in dict:
#         prefix = ""
#         for x in word:
#             prefix += x
#             if prefix in total_weight:
#                 total_weight[total_weight] += weight
#             else:
#                total_weight[prefix] = weight
#     prop = {}
#     for prefix in total_weight:
#         code = code_word(prefix)
#         if code not in prop or total_weight[prop]<total_weight[prefix]:
#             prop[code] = prefix
#     return prop

# def propose(prop, seq):
#     if seq in prop:
#         return prop[seq]
#     return None

# spell checking with lecicographin tree
# using trie


# from typing import Tuple


# class TrieNode(object):
#     """
#     Our trie node implementation. Very basic. but does the job
#     """

#     def __init__(self, char: str):
#         self.char = char
#         self.children = []
#         # Is it the last character of the word.`
#         self.word_finished = False
#         # How many times this character appeared in the addition process
#         self.counter = 1


# def add(root, word: str):
#     """
#     Adding a word in the trie structure
#     """
#     node = root
#     for char in word:
#         found_in_child = False
#         # Search for the character in the children of the present `node`
#         for child in node.children:
#             if child.char == char:
#                 # We found it, increase the counter by 1 to keep track that another
#                 # word has it as well
#                 child.counter += 1
#                 # And point the node to the child that contains this char
#                 node = child
#                 found_in_child = True
#                 break
#         # We did not find it so add a new chlid
#         if not found_in_child:
#             new_node = TrieNode(char)
#             node.children.append(new_node)
#             # And then point node to the new child
#             node = new_node
#     # Everything finished. Mark it as the end of a word.
#     node.word_finished = True


# def find_prefix(root, prefix: str) -> Tuple[bool, int]:
#     """
#     Check and return
#       1. If the prefix exsists in any of the words we added so far
#       2. If yes then how may words actually have the prefix
#     """
#     node = root
#     # If the root node has no children, then return False.
#     # Because it means we are trying to search in an empty trie
#     if not root.children:
#         return False, 0
#     for char in prefix:
#         char_not_found = True
#         # Search through all the children of the present `node`
#         for child in node.children:
#             if child.char == char:
#                 # We found the char existing in the child.
#                 char_not_found = False
#                 # Assign node as the child containing the char and break
#                 node = child
#                 break
#         # Return False anyway when we did not find a char.
#         if char_not_found:
#             return False, 0
#     # Well, we are here means we have found the prefix. Return true to indicate that
#     # And also the counter of the last node. This indicates how many words have this
#     # prefix
#     return True, node.counter

# if __name__ == "__main__":
#     root = TrieNode('*')
#     add(root, "hackathon")
#     add(root, 'hammer')

#     print(find_prefix(root, 'hac'))
#     print(find_prefix(root, 'hack'))
#     print(find_prefix(root, 'hackathon'))
#     print(find_prefix(root, 'ha'))
#     print(find_prefix(root, 'hammer'))

# seearching for patterns
# navie solution brute force
# maximum boundaries knuth-morris-pratt
#

# def maximum_boundary_length(w):
#     n = len(w)
#     f = [0]*n
#     k = 0
#     for i in range(1,n):
#         while w[k]!=w[i] and k>0:
#             k = f[k-1]
#         if w[k] == w[i]:
#             k += 1
#         f[i] = k
#     return f

# print(maximum_boundary_length("blablabla"))
# def kmp(s,t):
#     sep = "#"
#     assert sep not in t and sep not in s
#     f = maximum_boundary_length(t+sep+s)

#     n = len(t)
#     for i,fi in enumerate(f):
#         # print(fi)
#         if fi==n:
#             return i - 2*n
#     return -1

# print(kmp("ababaabaa","abaa"))
#
# Pattern Maching Rabin-Karp    skip
#
#   Longest Palindrome of a String—Manacher
#
