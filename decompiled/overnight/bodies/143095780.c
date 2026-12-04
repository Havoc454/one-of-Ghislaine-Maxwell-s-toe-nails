/* 143095780 | Ghidra decompilation */

undefined8 * FUN_143095780(undefined8 param_1,undefined8 *param_2)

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
  acStack_38[0] = -0x12;
  acStack_38[1] = '\b';
  acStack_38[2] = '\x16';
  acStack_38[3] = '\r';
  acStack_38[4] = -0x36;
  acStack_38[5] = -0xd;
  acStack_38[6] = '\x1b';
  acStack_38[7] = '\x19';
  acStack_38[8] = '\x12';
  acStack_38[9] = '\x18';
  acStack_38[10] = '\x1e';
  acStack_38[0xb] = '\x18';
  acStack_38[0xc] = -0x2e;
  acStack_38[0xd] = '\a';
  acStack_38[0xe] = ')';
  acStack_38[0xf] = '#';
  acStack_38[0x10] = '\x17';
  acStack_38[0x11] = '\x19';
  acStack_38[0x12] = '$';
  acStack_38[0x13] = '\x1e';
  acStack_38[0x14] = '-';
  acStack_38[0x15] = -0x45;
  cVar1 = 'Z';
  acStack_38[0x16] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x17] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x16);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xfe33769b;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x17,4);
  if (acStack_38[0x16] == '\x01') {
    lVar2 = -0x16;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1463c2290;
  *(undefined1 *)((longlong)param_2 + 0x27) = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  return param_2;
}

