public enum K: Hashable { case a }
func f(_ d: [K: () -> Int]) -> [K: () -> Int?] { d }
