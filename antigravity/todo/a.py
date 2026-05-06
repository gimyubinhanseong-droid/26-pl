def calculate_mean_and_variance(numbers):
    """
    정수 리스트의 평균과 분산을 계산합니다.
    
    Args:
        numbers (list): 정수 또는 실수가 담긴 리스트
        
    Returns:
        tuple: (평균, 분산) 형태의 튜플
        
    Raises:
        TypeError: 입력값이 리스트가 아니거나, 리스트 내 요소가 숫자가 아닌 경우
        ValueError: 입력된 리스트가 비어있는 경우
    """
    if not isinstance(numbers, list):
        raise TypeError("입력값은 리스트 형식이어야 합니다.")
        
    if not numbers:
        raise ValueError("빈 리스트의 평균과 분산은 계산할 수 없습니다.")
        
    if not all(isinstance(x, (int, float)) for x in numbers):
        raise TypeError("리스트의 모든 요소는 숫자(정수 또는 실수)여야 합니다.")
        
    n = len(numbers)
    
    # 평균 계산
    mean = sum(numbers) / n
    
    # 분산 계산 (모분산 기준)
    # 표본분산이 필요한 경우 n 대신 (n - 1)로 나누어야 합니다.
    variance = sum((x - mean) ** 2 for x in numbers) / n
    
    return mean, variance


# 테스트 코드
if __name__ == "__main__":
    test_cases = [
        ([1, 2, 3, 4, 5], "정상적인 정수 리스트"),
        ([10, 20, 30], "정상적인 정수 리스트 2"),
        ([], "빈 리스트 (예외 발생 테스트)"),
        ([1, 2, '3', 4], "문자열 포함 (예외 발생 테스트)"),
        ("not a list", "리스트가 아닌 입력 (예외 발생 테스트)")
    ]

    for data, description in test_cases:
        print(f"\n--- 테스트: {description} ---")
        try:
            print(f"입력 데이터: {data}")
            mean, variance = calculate_mean_and_variance(data)
            print(f"평균: {mean}")
            print(f"분산: {variance}")
        except Exception as e:
            print(f"예외 발생: {type(e).__name__} - {e}")
