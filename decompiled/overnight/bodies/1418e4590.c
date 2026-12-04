/* 1418e4590 | Ghidra decompilation */

void thunk_FUN_1418e45a0(longlong param_1,BufferedGameFile *param_2)

{
  int iVar1;
  uint uVar2;
  void *destination;
  longlong lVar3;
  undefined4 uStack_2c;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,&uStack_2c,4);
  destination = (void *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uStack_2c;
  uVar2 = *(uint *)(param_1 + 8);
  iVar1 = FUN_1450cc2c0(uVar2);
  if (iVar1 == 1) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (void *)(param_1 + 0x14);
    lVar3 = 0x18;
  }
  else {
    if (iVar1 != 2) goto code_r0x0001418e45f5;
    lVar3 = 0x14;
  }
  ReadBufferedGameFile(param_2,destination,4);
  uVar2 = *(uint *)(param_1 + 8);
  destination = (void *)(lVar3 + param_1);
code_r0x0001418e45f5:
  if ((uVar2 & 0xc) != 0) {
    ReadBufferedGameFile(param_2,destination,4);
  }
  return;
}

