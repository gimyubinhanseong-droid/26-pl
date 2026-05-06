def process_numbers(data):
    """Processes a list of numbers by filtering even numbers and squaring them.

    Args:
        data (list): A list of integers to be processed.

    Returns:
        list: A new list containing the squares of the even numbers from the input list.
    """
    processed_data = [x * x for x in data if x % 2 == 0]
    return processed_data

if __name__ == "__main__":
    numbers = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
    result = process_numbers(numbers)
    print(f"Original data: {numbers}")
    print(f"Processed data (squares of even numbers): {result}")

