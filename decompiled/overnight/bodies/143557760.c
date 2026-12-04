/* 143557760 | Ghidra decompilation */

undefined8 * FUN_143557760(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [45];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  builtin_strncpy(acStack_38,";UPYd`\x11>\\[]j\x17Lnh\\^icr",0x16);
  cVar1 = '\x15';
  acStack_38[0x16] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x17] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x16);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xfa0ff8ac;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x17,4);
  if (acStack_38[0x16] == '\x01') {
    lVar2 = -0x16;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146470430;
  *(undefined4 *)(param_2 + 0x12) = 0;
  return param_2;
}

