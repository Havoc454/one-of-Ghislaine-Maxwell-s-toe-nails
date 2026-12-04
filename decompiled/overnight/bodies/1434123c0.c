/* 1434123c0 | Ghidra decompilation */

undefined8 FUN_1434123c0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (((*(byte *)(param_2 + 0x114) & 1) == 0) ||
     (uVar1 = 0, (*(byte *)(*(longlong *)(param_2 + 0x128) + 0x5c) & 8) != 0)) {
    uVar1 = 0x3f800000;
  }
  *param_3 = uVar1;
  return 2;
}

