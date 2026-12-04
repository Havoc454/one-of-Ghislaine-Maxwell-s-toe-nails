/* 142643ac0 | Ghidra decompilation */

undefined8 * FUN_142643ac0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [39];
  undefined1 auStack_11 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  builtin_strncpy(acStack_38,"6`d`Ui_ff\x19gjrbkdnu\x02\x01",0x14);
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x14] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x13);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xc8b1bcb8;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x14,4);
  if (acStack_38[0x13] == '\x01') {
    lVar2 = -0x13;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465abdd0;
  return param_2;
}

