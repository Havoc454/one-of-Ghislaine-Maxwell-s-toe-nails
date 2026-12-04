/* 142efa320 | Ghidra decompilation */

undefined8 FUN_142efa320(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  
  uVar1 = *(uint *)(*param_1 + 0x28);
  plVar2 = (longlong *)(ulonglong)uVar1;
  if ((uVar1 == 0) || (*(uint *)(param_2 + 0x58) == uVar1)) {
    *(undefined8 *)param_1[1] = *(undefined8 *)(param_2 + 0xf8);
    plVar2 = (longlong *)param_1[1];
    if (*plVar2 != 0) {
      return 0;
    }
  }
  return CONCAT71((int7)((ulonglong)plVar2 >> 8),1);
}

