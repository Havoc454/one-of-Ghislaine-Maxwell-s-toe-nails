/* 141a4e800 | Ghidra decompilation */

uint thunk_FUN_141a4e810(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x10),0x10);
  uVar2 = *(uint *)(param_1 + 0x10) & 3;
  if (uVar2 != 2) {
    return uVar2;
  }
  puVar8 = (undefined4 *)(param_1 + 0x20);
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
  lVar6 = 0;
  iVar5 = 0;
  iVar9 = 4;
  if (3 < iVar3 - iVar10) {
code_r0x0001451d2295:
    iVar7 = iVar3 - iVar10;
    if (iVar9 < iVar3 - iVar10) {
      iVar7 = iVar9;
    }
    pbVar4 = param_2->buffer + iVar10;
    if (iVar7 == 4) {
      *puVar8 = *(undefined4 *)pbVar4;
    }
    else if (iVar7 == 2) {
      *(undefined2 *)puVar8 = *(undefined2 *)pbVar4;
    }
    else {
      Import_memcpy_145f40560(puVar8,pbVar4,(longlong)iVar7);
    }
    param_2->cursor = param_2->cursor + iVar7;
    return iVar5 + iVar7;
  }
  iVar9 = 4;
  if (iVar3 != iVar10) {
    Import_memcpy_145f40560(puVar8,param_2->buffer + iVar10,(longlong)(iVar3 - iVar10));
    iVar10 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar10;
    lVar6 = (longlong)iVar10 - (longlong)iVar3;
    puVar8 = (undefined4 *)((longlong)puVar8 + lVar6);
    iVar9 = 4 - (int)lVar6;
  }
  iVar5 = (int)lVar6;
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
    uVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,puVar8,iVar9);
    if (-1 < (int)uVar2) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar2;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar5 + uVar2;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return 0xffffffff;
}

