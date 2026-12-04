/* 145b02ad0 | Ghidra decompilation */

int thunk_FUN_145b02ae0(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 *destination;
  longlong lVar10;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  destination = (undefined4 *)(param_1 + 0xc);
  iVar4 = FUN_1456c3500(uVar1);
  iVar5 = FUN_1458631d0(uVar1);
  lVar10 = 0x10;
  if (iVar4 == 2) {
code_r0x000145b02b28:
    iVar6 = ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + lVar10);
  }
  else {
    iVar6 = iVar5;
    if (iVar4 == 1) {
      ReadBufferedGameFile(param_2,destination,4);
      iVar6 = ReadBufferedGameFile(param_2,(void *)(param_1 + 0x10),4);
      destination = (undefined4 *)(param_1 + 0x14);
      lVar10 = 0x18;
      if (*(int *)(param_1 + 0xc) != 3) goto code_r0x000145b02b28;
    }
  }
  if (iVar5 != 2) {
    return iVar6;
  }
  iVar5 = param_2->cursor;
  iVar4 = param_2->bufferedBytes;
  if (iVar4 == 0 && iVar5 != 0) {
    iVar4 = SynchronizeBufferedFilePosition();
    if (iVar4 < 0) {
      return -1;
    }
    iVar5 = param_2->cursor;
    iVar4 = param_2->bufferedBytes;
  }
  lVar10 = 0;
  iVar8 = 0;
  iVar6 = 4;
  if (3 < iVar4 - iVar5) {
code_r0x0001451d2295:
    iVar9 = iVar4 - iVar5;
    if (iVar6 < iVar4 - iVar5) {
      iVar9 = iVar6;
    }
    pbVar7 = param_2->buffer + iVar5;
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
  iVar6 = 4;
  if (iVar4 != iVar5) {
    Import_memcpy_145f40560(destination,param_2->buffer + iVar5,(longlong)(iVar4 - iVar5));
    iVar5 = param_2->bufferedBytes;
    iVar4 = param_2->cursor;
    param_2->cursor = iVar5;
    lVar10 = (longlong)iVar5 - (longlong)iVar4;
    destination = (undefined4 *)((longlong)destination + lVar10);
    iVar6 = 4 - (int)lVar10;
  }
  iVar8 = (int)lVar10;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar5;
  plVar2 = param_2->device;
  if (iVar6 < param_2->capacity) {
    iVar4 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar4;
    param_2->cursor = 0;
    if (-1 < iVar4) {
      iVar5 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,destination,iVar6);
    if (-1 < (int)uVar3) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar3;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar8 + uVar3;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

