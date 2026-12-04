/* 143e08de0 | Ghidra decompilation */

void FUN_143e08de0(undefined1 (*param_1) [32],longlong param_2)

{
  uint *puVar1;
  byte bVar2;
  ulonglong uVar3;
  
  uVar3 = ((longlong)param_1 + (-8 - param_2) >> 4) * -0x5555555555555555;
  bVar2 = (byte)uVar3 & 0x1f;
  puVar1 = (uint *)(param_2 + 4 + (uVar3 >> 5 & 0x7ffffff) * 4);
  *puVar1 = *puVar1 & (-2 << bVar2 | 0xfffffffeU >> 0x20 - bVar2);
  *(undefined1 (*) [32])(*param_1 + 0x10) = ZEXT832(0);
  *param_1 = ZEXT832(0);
  return;
}

