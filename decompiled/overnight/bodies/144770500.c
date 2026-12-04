/* 144770500 | Ghidra decompilation */

int thunk_FUN_144785ff0(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *destination;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  destination = (undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_140311760(uVar1);
  iVar4 = FUN_1403d28b0(uVar1);
  if (iVar3 == 2) {
    lVar10 = 0x14;
code_r0x00014478606d:
    iVar5 = ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + lVar10);
  }
  else {
    iVar5 = iVar4;
    if (iVar3 == 1) {
      ReadBufferedGameFile(param_2,destination,4);
      destination = (undefined4 *)(param_1 + 0x14);
      lVar10 = 0x18;
      goto code_r0x00014478606d;
    }
  }
  if (iVar4 != 2) {
    if (iVar4 != 1) {
      return iVar5;
    }
    ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  iVar4 = param_2->cursor;
  iVar3 = param_2->bufferedBytes;
  if (iVar3 == 0 && iVar4 != 0) {
    iVar3 = SynchronizeBufferedFilePosition();
    if (iVar3 < 0) {
      return -1;
    }
    iVar4 = param_2->cursor;
    iVar3 = param_2->bufferedBytes;
  }
  lVar10 = 0;
  iVar8 = 0;
  iVar5 = 4;
  if (3 < iVar3 - iVar4) {
code_r0x0001451d2295:
    iVar9 = iVar3 - iVar4;
    if (iVar5 < iVar3 - iVar4) {
      iVar9 = iVar5;
    }
    pbVar7 = param_2->buffer + iVar4;
    if (iVar9 == 4) {
      *destination = *(undefined4 *)pbVar7;
    }
    else if (iVar9 == 2) {
      *(undefined2 *)destination = *(undefined2 *)pbVar7;
    }
    else {
      Import_memcpy_145f40560(destination,pbVar7,(longlong)iVar9);
    }
    param_2->cursor = param_2->cursor + iVar9;
    return iVar8 + iVar9;
  }
  iVar5 = 4;
  if (iVar3 != iVar4) {
    Import_memcpy_145f40560(destination,param_2->buffer + iVar4,(longlong)(iVar3 - iVar4));
    iVar4 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar4;
    lVar10 = (longlong)iVar4 - (longlong)iVar3;
    destination = (undefined4 *)((longlong)destination + lVar10);
    iVar5 = 4 - (int)lVar10;
  }
  iVar8 = (int)lVar10;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar4;
  plVar2 = param_2->device;
  if (iVar5 < param_2->capacity) {
    iVar3 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar3;
    param_2->cursor = 0;
    if (-1 < iVar3) {
      iVar4 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar6 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,destination,iVar5);
    if (-1 < (int)uVar6) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar6;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar8 + uVar6;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

