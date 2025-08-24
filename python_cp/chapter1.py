# chapter 1 Introduction
# python in few words
# basic data types -> int,str,float
# strings are immutable
# data structures -> list,dict,set,typle
# manulplation of list tuples and dictionaries
#
# list
# l[i] ith element of l
# l[i:j] elements from i to j excluding j
# [:j] first j elements
# l[-3:] last three elements
# l[i:j:k] from i to j(excluding) with steps k
# l[::2] element of even indices
# l[::-1] copy of l in reverse
# len(l) returns length
# sorted(l) returns copy of sorted l
# l.sort() sort l
# l.count(c) count c in l
# c in l checks for c in l
# l.append(c) append c to end of l
# l.pop() pop last and returns the element
#
# n-tuple-> behave likes a list but immutable ex.(1,)
#
# dictionaries
# key:value pairs in {} sep with ,
#
# for list
# print('hello world')
# l = [1,2,3,4]
# for index in range(len(l)):
#     value = l[index]
#     print(value)

# making dict of list
# for index,value in enumerate(l):
#     print(index,value)

# for dictionaries
# dic = {'a':1,"b":2,"c":3}
# for key,value in dic.items():
#     print(key,value)

# specificitie: list and dict comprehension
# list comprehension
# n = 5
# ls = [x**2 for x in range(1,5+1)]
# print(ls)
#
# dict comprehension
#
# st = "mayank"
# st_map = {letter:0 for letter in st}
# print(st_map)

# modules and packages
# from math import sqrt
# print(sqrt(4))

# import math
# print(math.sqrt(4))


# collections package
# from collections import Counter

# c = Counter("cowboy paradise hell")
# print(c.most_common(3))

# from collections import defaultdict

# g = defaultdict(list) dictionary of list
# g["ram"].append("seeta")
# print(g)
#
# FREQUENT ERRORS
#
# COPY
# a = [2,3,4]
# b = a  here a and b are at same location hence smae object
# b = a[:] copy of a
#
# m = [[0]*m]*n do not do this
# m = [[0 for i in range(m)] for i in range(n)] do this
#
# input-output
# input() command can be used for input   excluding end of line in string
#
# stdin.readline() 4 times faster than input but does not exclude end of line
#
# c =int( input("enter a number "))
# print(c)
#
# import sys
# d = sys.stdin.readline().split()
# print(d)
#
# example
#
# from collections import defaultdict
# n_edges = int(input())

# graph = defaultdict(dict)
# for _ in range(n_edges):
#     u,v,weight = input().split()
#     graph[u][v] = int(weight)

# print(graph)
# output format
# print("hello, {}".format("mayank"))
# print(f"hello, {'mayank'}")
# print(f"hello, {1.23323:.3f}")
#
# size of complexity
# size  acceptable
# 10**6 O(n)
# 10**5 O(nlogn)
# 10**3 O(n**2)

# data structures
#
# stack -> last in first out
# push,pop,top,peek methods
# a stack
# ls = []
# ls.append(1)
# ls.append(2)
# ls.append(3)
# ls.pop(0)
# print(ls)

# queue -> first in first out
# ls = []
# ls.append(1)
# ls.append(2)
# ls.append(3)
# ls.pop()
# print(ls)
#
# priority queues and heaps
# constuction of heap
#
# class Heap:
#     def __init__(self,items) -> None:
#         self.heap = [None]
#         self.rank = {}
#         for x in items:
#             self.push(x)

#     def __len__(self):
#         return len(self.heap)

#     def push(self,x):

#         assert x not in self.rank
#         i = len(self.heap)
#         self.heap.append(x)
#         self.rank[x] = i
#         self.up(i)  # maintain heap order


#     def pop(self):
#         root = self.heap[1]
#         del self.rank[root]
#         x = self.heap.pop()
#         if self:
#             self.heap[1] = x
#             self.rank[x] = 1
#             self.down(1) # maintain heap order
#         return root

#     def up(self,i):
#         x = self.heap[i]
#         while i > 1  and x < self.heap[i//2]:
#             self.heap[i] =self.heap[i//2]
#             self.rank[self.heap[i//2]] = i
#             i //= 2
#         self.heap[i] = x
#         self.rank[x] = i

#     def down(self,i):
#         x = self.heap[i]
#         n = len(self.heap)
#         while True:
#             left = 2*i
#             right =left + 1
#             if right < n and self.heap[right] < x and self.heap[right] < self.heap[left]:
#                 self.heap[i] = self.heap[right]
#                 self.rank[self.heap[right]] = i
#                 i = right
#             elif left <n and self.heap[left]<x:
#                 self.heap[i] = self.heap[left]
#                 self.rank[self.heap[left]] = i
#                 i = left

#             else:
#                 self.heap[i] = x
#                 self.rank[x] = i
#                 return
#     def update(self,old,new):
#         i = self.rank[old]
#         del self.rank[old]
#         self.heap[i] = new
#         self.rank[new] = i
#         if old <new:
#             self.down(i)
#         else:
#             self.up(i)

# heap = Heap([4,5,3,6])
# print(heap.heap,heap.rank)
# heap.pop()
# print(heap.heap,heap.rank)
#

# Union-Find
#
# consruction of union-find
#
# class UnionFind:
#     def __init__(self,n) -> None:
#         self.up_bound = list(range(n))
#         self.rank = [0 for _ in range(n)]


#     def find(self,x_index):
#         if self.up_bound[x_index] == x_index:
#             return x_index

#         self.up_bound[x_index] = self.find(self.up_bound[x_index])

#         return self.up_bound[x_index]

#     def union(self,x_index,y_index):
#         repr_x = self.find(x_index)
#         repr_y = self.find(y_index)

#         if repr_x == repr_y:
#             return False

#         if self.rank[repr_x] == self.rank[repr_y]:
#            self.rank[repr_x] += 1
#            self.up_bound[repr_y] = repr_x

#         elif self.rank[repr_x] > self.rank[repr_y]:
#             self.up_bound[repr_y] = repr_x
#         else:
#             self.up_bound[repr_x] = repr_y

#         return True

# u = UnionFind(5)
# print(u.union(2,3))
#

# sorting

# def closest_values(L):
#     assert len(L) >=2   # assert is used when we have to condition on input
#     L.sort()
#     print(L)

# closest_values([2,1])
#
# l.sort() sort the list
# sorted(l) sort the list and returns a copy
#
# sweep line
# gready algorithms
# dynamic programming

# recursive + bottom-down

# def fibo(n,memo={}):

#     if n in memo:
#         return memo[n]
#     if n == 0 :
#         return 0
#     if n == 1:
#         return 1
#     memo[n] =  fibo(n-1,memo) + fibo(n-2,memo)

#     return memo[n]

# top-down method
# def fibo_top(n):
#     memo = [0,1]
#     for i in range(2,n+1):
#         memo.append( memo[-1] + memo[-2])

#     return memo[-1]

# print(fibo_top(10),fibo(10))


# from functools import lru_cache
# @lru_cache(maxsize=None) used for caching recurive calls


# encoding of sets by Integers  IMPORTANT
#
# value             encoding        explanation
# {}                0               empty set
# {i}               1<<i            this notations represents 2**i
# {0,1,2,...,n-1}   (1 << n) -1     2**n - 1 = 2^0 + 2^1 + ...+ 2**(n-1)
# A U B             A | B           or
# A and B           A & B           and
# (A\B) U (B\A)     A^B             xor
# A<=B              A & B == A      test of inclusion
# i <<= B          (1 << i) & A     test of membership
# {min A}           -A & A          this equals zero if A is empty
#

# example
# Defintion: Given n integers x0,... ,xn−1, we wish to partition them into three sets with the same
# sum.
# def three_partition(x):
#     f = [0] * (1 << len(x))
#     for i, _ in enumerate(x):
#         for S in range(1 << i):
#             f[S | (1 << i)] = f[S] + x[i]
#     for A in range(1 << len(x)):
#         for B in range(1 << len(x)):
#             if A & B == 0 and f[A] == f[B] and 3 * f[A] == f[-1]:
#                 return (A, B, ((1 << len(x)) - 1) ^ A ^ B)
#     return None
# print(three_partition([1,2,3,4,5]))

# Binary search
