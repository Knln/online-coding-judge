from collections import defaultdict

class Solution:
    def solve(self, movies):

        movies = sorted(movies, key=lambda a: a[1])
        len_movies = len(movies)
        max_movies_watched = 0
        curr_index = 1

        for i in range(len_movies):
            if movies[i][0] < curr_index:
                continue
            else:
                curr_index = movies[i][1]
                max_movies_watched += 1

        return max_movies_watched

if __name__ == '__main__':
    n = int(input())
    movies = []
    for i in range(n):
        movies.append(tuple(map(int, input().split())))

    solution = Solution()
    print(solution.solve(movies))