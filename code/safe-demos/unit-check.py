"""Check whether two unit names match before a comparison."""

def can_compare(unit_a: str, unit_b: str) -> bool:
    return unit_a.strip().lower() == unit_b.strip().lower()


if __name__ == "__main__":
    examples = [
        ("mm", "mm"),
        ("beats_per_minute", "MHz"),
        ("hPa", "hPa"),
        ("ms", "timestamp_character"),
    ]
    for left, right in examples:
        print(left, right, "comparable" if can_compare(left, right) else "not comparable")
