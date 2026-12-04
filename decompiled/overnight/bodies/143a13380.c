/* 143a13380 | Ghidra decompilation */

undefined8 FUN_143a13380(longlong param_1,undefined8 *param_2,undefined8 param_3,char param_4)

{
  undefined8 *puVar1;
  
  if (param_4 == '\0') {
    puVar1 = (undefined8 *)*param_2;
  }
  else {
    puVar1 = *(undefined8 **)(param_1 + 0x80);
    *param_2 = puVar1;
  }
  while( true ) {
    if (puVar1 == (undefined8 *)0x0) {
      return 0;
    }
    if (((*(byte *)(puVar1 + 0x22) & 10) == 2) || (*(int *)(puVar1 + 0xf) != 0)) break;
    puVar1 = (undefined8 *)*puVar1;
    *param_2 = puVar1;
  }
  return puVar1[0xc];
}

