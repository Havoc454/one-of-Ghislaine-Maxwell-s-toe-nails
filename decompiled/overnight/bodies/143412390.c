/* 143412390 | Ghidra decompilation */

undefined8 FUN_143412390(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (((*(byte *)(param_2 + 0x114) & 2) == 0) ||
     (uVar1 = 0, (*(byte *)(*(longlong *)(param_2 + 0x128) + 0x5c) & 0x10) != 0)) {
    uVar1 = 0x3f800000;
  }
  *param_3 = uVar1;
  return 2;
}

