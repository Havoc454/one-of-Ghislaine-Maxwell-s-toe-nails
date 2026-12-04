/* 1447705c0 | Ghidra decompilation */

int thunk_FUN_144783260(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 *destination;
  int iVar9;
  longlong lVar10;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  destination = (undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_1403d28b0(uVar1);
  iVar4 = FUN_140311760(uVar1);
  if (iVar4 == 2) {
    lVar10 = 0x14;
code_r0x0001447832db:
    iVar4 = ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + lVar10);
  }
  else if (iVar4 == 1) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + 0x14);
    lVar10 = 0x18;
    goto code_r0x0001447832db;
  }
  if (iVar3 == 0) {
    return iVar4;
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
  iVar7 = 0;
  iVar9 = 4;
  if (3 < iVar3 - iVar4) {
code_r0x0001451d2295:
    iVar8 = iVar3 - iVar4;
    if (iVar9 < iVar3 - iVar4) {
      iVar8 = iVar9;
    }
    pbVar6 = param_2->buffer + iVar4;
    if (iVar8 == 4) {
      *destination = *(undefined4 *)pbVar6;
    }
    else if (iVar8 == 2) {
      *(undefined2 *)destination = *(undefined2 *)pbVar6;
    }
    else {
      Import_memcpy_145f40560(destination,pbVar6,(longlong)iVar8);
    }
    param_2->cursor = param_2->cursor + iVar8;
    return iVar7 + iVar8;
  }
  iVar9 = 4;
  if (iVar3 != iVar4) {
    Import_memcpy_145f40560(destination,param_2->buffer + iVar4,(longlong)(iVar3 - iVar4));
    iVar4 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar4;
    lVar10 = (longlong)iVar4 - (longlong)iVar3;
    destination = (undefined4 *)((longlong)destination + lVar10);
    iVar9 = 4 - (int)lVar10;
  }
  iVar7 = (int)lVar10;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar4;
  plVar2 = param_2->device;
  if (iVar9 < param_2->capacity) {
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
    uVar5 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,destination,iVar9);
    if (-1 < (int)uVar5) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar5;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar7 + uVar5;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

