from collections import defaultdict

class Solution:
    def solve(self, nm, tickets, customer_price):

        tickets = sorted(tickets)

        for i in range(len(customer_price)):
            if not tickets:
                print(-1)
                continue

            for j in range(len(tickets)-1, -1, -1):
                if tickets[j] <= customer_price[i]:
                    print(tickets.pop(j))
                    break
            else:
                print(-1)

if __name__ == '__main__':
    nm = list(map(int, input().split()))
    tickets = list(map(int, input().split()))
    customer_price = list(map(int, input().split()))
    solution = Solution()
    solution.solve(nm, tickets, customer_price)
