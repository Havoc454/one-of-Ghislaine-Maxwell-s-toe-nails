/* 141a0e260 | Ghidra decompilation */

void thunk_FUN_141a0e270(longlong param_1,BufferedGameFile *param_2)

{
  int iVar1;
  void *pvVar2;
  void *destination;
  uint uVar3;
  longlong lVar4;
  undefined4 uStack_2c;
  
  ReadBufferedGameFile(param_2,(uint *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,&uStack_2c,4);
  pvVar2 = (void *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uStack_2c;
  ReadBufferedGameFile(param_2,pvVar2,4);
  FUN_141140f80(pvVar2,param_2);
  pvVar2 = (void *)JumpTo_140b21b30_141140f70(pvVar2);
  uVar3 = *(uint *)(param_1 + 8);
  iVar1 = FUN_1450cc2c0(uVar3);
  if (iVar1 == 1) {
    ReadBufferedGameFile(param_2,pvVar2,4);
    destination = (void *)((longlong)pvVar2 + 4);
    lVar4 = 8;
  }
  else {
    if (iVar1 != 2) goto code_r0x000141a0e2f1;
    lVar4 = 4;
    destination = pvVar2;
  }
  ReadBufferedGameFile(param_2,destination,4);
  uVar3 = *(uint *)(param_1 + 8);
  pvVar2 = (void *)((longlong)pvVar2 + lVar4);
code_r0x000141a0e2f1:
  if ((uVar3 & 0xc) != 0) {
    ReadBufferedGameFile(param_2,pvVar2,4);
  }
  return;
}

