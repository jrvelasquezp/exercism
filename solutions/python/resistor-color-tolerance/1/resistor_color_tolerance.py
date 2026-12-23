import math
color_code=['black', 'brown', 'red', 'orange', 'yellow', 'green', 'blue', 'violet', 'grey', 'white', 'silver', 'gold']
tolerance=[-1,1,2,-1,-1,0.5,0.25,0.1,0.05,-1,10,5]

def label_decoder(colors):
    if colors == ['black']:
        return "0 ohms"
    elif len(colors)==4: 
        resistance=(10*color_code.index(colors[0])+color_code.index(colors[1]))*math.pow(10,color_code.index(colors[2]))
        if resistance >= 1000000:
            multiplier='megaohms'
            resistance=resistance/1000000
        elif resistance >= 1000:
            multiplier='kiloohms'
            resistance=resistance/1000
        else:
            multiplier='ohms'
        label=f"{int(resistance) if resistance % 1 == 0 else resistance} {multiplier} ±{tolerance[color_code.index(colors[-1])]}%"
        return label
    elif len(colors)==5:
        resistance=(100*color_code.index(colors[0])+10*color_code.index(colors[1])+color_code.index(colors[2]))*math.pow(10,color_code.index(colors[3]))
        print(resistance)
        if resistance >= 1000000:
            multiplier='megaohms'
            resistance=resistance/1000000
        elif resistance >= 1000:
            multiplier='kiloohms'
            resistance=resistance/1000
        else:
            multiplier='ohms'
        print(resistance,multiplier,tolerance[color_code.index(colors[-1])])
        label=f"{int(resistance) if resistance % 1 == 0 else resistance} {multiplier} ±{tolerance[color_code.index(colors[-1])]}%"
        return label
