/* 143a7d160 | Ghidra decompilation */

uint FUN_143a7d160(longlong param_1,undefined8 param_2,longlong *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 & 4) != 0) {
    *(undefined1 *)(*param_3 + 0x160) = 1;
  }
  return (uVar1 & 4) >> 2;
}

