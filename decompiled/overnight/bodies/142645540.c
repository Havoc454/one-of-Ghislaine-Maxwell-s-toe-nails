/* 142645540 | Ghidra decompilation */

undefined8 * FUN_142645540(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [48];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = 'Z';
  lVar2 = 0;
  acStack_38[0] = -6;
  acStack_38[1] = '\x19';
  acStack_38[2] = '\t';
  acStack_38[3] = '\x1f';
  acStack_38[4] = '\x0f';
  acStack_38[5] = '\x1d';
  acStack_38[6] = '\x1f';
  acStack_38[7] = '\x0e';
  acStack_38[8] = '\x1a';
  acStack_38[9] = -0x31;
  acStack_38[10] = '\x04';
  acStack_38[0xb] = '\x12';
  acStack_38[0xc] = '%';
  acStack_38[0xd] = '\x1e';
  acStack_38[0xe] = '\'';
  acStack_38[0xf] = -0x4b;
  acStack_38[0x10] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x11] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xce76688f;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar2 = 0;
    do {
      acStack_38[lVar2 + 0x11] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x10);
  }
  *param_2 = &UNK_146523c80;
  FUN_145a69320(param_2 + 2);
  return param_2;
}

