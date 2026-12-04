/* 143984670 | Ghidra decompilation */

undefined8 * FUN_143984670(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [47];
  undefined1 auStack_19 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  builtin_strncpy(acStack_48,"E[[\x18<ihllldnu\"Wysgitn}\v\x01",0x18);
  cVar1 = '\v';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x18] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x7d94effb;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x18,1);
  if (acStack_48[0x17] == '\x01') {
    lVar3 = -0x17;
    do {
      auStack_19[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146378680;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

