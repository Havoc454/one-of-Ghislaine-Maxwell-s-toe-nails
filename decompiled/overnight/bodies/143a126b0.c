/* 143a126b0 | Ghidra decompilation */

undefined8 FUN_143a126b0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_2 + 0x110) == *(int *)*param_1) && ((*(uint *)(param_2 + 0x124) & 4) != 0)) {
    uVar1 = 0;
    *(uint *)(param_2 + 0x124) = *(uint *)(param_2 + 0x124) & 0xfffffffb;
  }
  return uVar1;
}

