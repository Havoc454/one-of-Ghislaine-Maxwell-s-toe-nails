/* 140229420 | Ghidra decompilation */

undefined8 thunk_FUN_140229430(void)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = FUN_144ecb080();
  uVar3 = 0;
  if (lVar2 != 0) {
    uVar1 = ~*(uint *)(lVar2 + 0x44);
    uVar3 = (ulonglong)uVar1;
    if ((uVar1 & 0x3fffff) != 0) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),3);
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}

