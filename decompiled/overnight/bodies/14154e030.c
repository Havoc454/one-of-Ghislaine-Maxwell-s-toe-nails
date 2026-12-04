/* 14154e030 | Ghidra decompilation */

uint thunk_FUN_14154e040(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined4 *destination;
  int iVar9;
  int iVar10;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  uVar4 = *(uint *)(param_1 + 8);
  destination = (undefined4 *)(param_1 + 0xc);
  uVar2 = (uVar4 & 3) - 1;
  if (uVar2 < 2) {
    uVar2 = ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + 0x10);
  }
  if ((uVar4 & 0x30) == 0) {
    return uVar2;
  }
  iVar10 = param_2->cursor;
  iVar3 = param_2->bufferedBytes;
  if (iVar3 == 0 && iVar10 != 0) {
    iVar3 = SynchronizeBufferedFilePosition();
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    iVar10 = param_2->cursor;
    iVar3 = param_2->bufferedBytes;
  }
  lVar7 = 0;
  iVar6 = 0;
  iVar9 = 4;
  if (3 < iVar3 - iVar10) {
code_r0x0001451d2295:
    iVar8 = iVar3 - iVar10;
    if (iVar9 < iVar3 - iVar10) {
      iVar8 = iVar9;
    }
    pbVar5 = param_2->buffer + iVar10;
    if (iVar8 == 4) {
      *destination = *(undefined4 *)pbVar5;
    }
    else if (iVar8 == 2) {
      *(undefined2 *)destination = *(undefined2 *)pbVar5;
    }
    else {
      Import_memcpy_145f40560(destination,pbVar5,(longlong)iVar8);
    }
    param_2->cursor = param_2->cursor + iVar8;
    return iVar6 + iVar8;
  }
  iVar9 = 4;
  if (iVar3 != iVar10) {
    Import_memcpy_145f40560(destination,param_2->buffer + iVar10,(longlong)(iVar3 - iVar10));
    iVar10 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar10;
    lVar7 = (longlong)iVar10 - (longlong)iVar3;
    destination = (undefined4 *)((longlong)destination + lVar7);
    iVar9 = 4 - (int)lVar7;
  }
  iVar6 = (int)lVar7;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar10;
  plVar1 = param_2->device;
  if (iVar9 < param_2->capacity) {
    iVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar3;
    param_2->cursor = 0;
    if (-1 < iVar3) {
      iVar10 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,destination,iVar9);
    if (-1 < (int)uVar4) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar4;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar6 + uVar4;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return 0xffffffff;
}

