/* 142b231f0 | Ghidra decompilation */

undefined8 FUN_142b231f0(uint *param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)*(uint *)(param_3 + 0x28);
  if (*(uint *)(param_3 + 0x28) == *param_1) {
    uVar3 = *(ulonglong *)(param_1 + 2);
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    uVar2 = *(uint *)(uVar3 + 4);
    *(uint *)(uVar3 + 4) = uVar2 + 1;
    *(undefined4 *)(uVar3 + 8 + (ulonglong)uVar2 * 4) = uVar1;
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}

