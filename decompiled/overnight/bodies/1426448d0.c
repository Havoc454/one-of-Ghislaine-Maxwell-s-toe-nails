/* 1426448d0 | Ghidra decompilation */

undefined8 *
FUN_1426448d0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined8 *in_RAX;
  char cVar3;
  char cVar4;
  char acStackY_a8 [128];
  char acStack_19 [16];
  char cStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar3 = '\x15';
  lVar2 = -0xf;
  acStack_19[0] = '\x01';
  do {
    cVar4 = acStack_19[lVar2] + cVar3;
    cVar3 = cVar3 + -1;
    acStack_19[lVar2 + 0x10] = cVar4;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5cc9f5cb;
  RegisterObjectInNamedGroup(param_2,acStack_19 + 1,1,param_4,0x645e5e5e60513d,0xf96b6269564813);
  if (acStack_19[0] == '\x01') {
    lVar2 = -0xf;
    do {
      acStack_19[lVar2 + 0x10] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_146406ba0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT1632(auVar1);
  return param_2;
}

