import sys

mirror = {'A':'A', 'M':'M', 'E':'3', 'H':'H', 
          'I':'I', 'J':'L', 'L':'J', 'O':'O',
          'S':'2', 'T':'T', 'U':'U', 'V':'V', 'W':'W',
          'X':'X', 'Y':'Y', 'Z':'5', '1':'1', '2':'S',
          '3':'E', '5':'Z', '8':'8'}

for s in sys.stdin:
    palindrome = True
    mirrored = True

    s = s.rstrip('\n')

    for i,c in enumerate(s):
        if s[i] != s[len(s)-1-i]:
            palindrome = False
        
        left = mirror.get(s[i], None)
        right = mirror.get(s[len(s)-1-i], None)

        if left==None or right==None or  left != mirror[right]:
            mirrored = False

    if palindrome:
        if mirrored:
            print(f"{s} -- is a mirrored palindrome.")
        else:
            print(f"{s} -- is a regular palindrome.")
    else:
        if mirrored:
            print(f"{s} -- is a mirrored string.")
        else:
            print(f"{s} -- is not a palindrome.")