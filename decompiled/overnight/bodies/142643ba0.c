/* 142643ba0 | Ghidra decompilation */

undefined8 * FUN_142643ba0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_30 [29];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Task Tuning");
  acStack_30[8] = -9;
  acStack_30[9] = '\x05';
  acStack_30[10] = '\x18';
  acStack_30[0xb] = '\x11';
  acStack_30[0xc] = '\x1a';
  acStack_30[0xd] = -0x58;
  acStack_30[0] = -0xf;
  acStack_30[1] = '\x01';
  acStack_30[2] = '\x05';
  acStack_30[3] = '\a';
  acStack_30[4] = '\x02';
  acStack_30[5] = '\f';
  acStack_30[6] = '\x06';
  acStack_30[7] = -0x3e;
  cVar1 = 'e';
  acStack_30[0xe] = '\x01';
  do {
    cVar2 = acStack_30[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_30[lVar3 + 0xf] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x2edafd4b;
  RegisterObjectInNamedGroup(param_2,acStack_30 + 0xf,1);
  if (acStack_30[0xe] == '\x01') {
    lVar3 = -0xe;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1466a5200;
  FUN_145a1d640(param_2 + 2);
  return param_2;
}

