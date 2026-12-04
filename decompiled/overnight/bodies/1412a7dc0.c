/* 1412a7dc0 | Ghidra decompilation */

uint thunk_FUN_1412a7dd0(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *destination;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  destination = (undefined4 *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 8) & 3;
  if (uVar2 != 2) {
    if (uVar2 != 1) {
      return uVar2;
    }
    ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + 0x14);
  }
  iVar9 = param_2->cursor;
  iVar3 = param_2->bufferedBytes;
  if (iVar3 == 0 && iVar9 != 0) {
    iVar3 = SynchronizeBufferedFilePosition();
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    iVar9 = param_2->cursor;
    iVar3 = param_2->bufferedBytes;
  }
  lVar6 = 0;
  iVar5 = 0;
  iVar8 = 4;
  if (3 < iVar3 - iVar9) {
code_r0x0001451d2295:
    iVar7 = iVar3 - iVar9;
    if (iVar8 < iVar3 - iVar9) {
      iVar7 = iVar8;
    }
    pbVar4 = param_2->buffer + iVar9;
    if (iVar7 == 4) {
      *destination = *(undefined4 *)pbVar4;
    }
    else if (iVar7 == 2) {
      *(undefined2 *)destination = *(undefined2 *)pbVar4;
    }
    else {
      Import_memcpy_145f40560(destination,pbVar4,(longlong)iVar7);
    }
    param_2->cursor = param_2->cursor + iVar7;
    return iVar5 + iVar7;
  }
  iVar8 = 4;
  if (iVar3 != iVar9) {
    Import_memcpy_145f40560(destination,param_2->buffer + iVar9,(longlong)(iVar3 - iVar9));
    iVar9 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar9;
    lVar6 = (longlong)iVar9 - (longlong)iVar3;
    destination = (undefined4 *)((longlong)destination + lVar6);
    iVar8 = 4 - (int)lVar6;
  }
  iVar5 = (int)lVar6;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar9;
  plVar1 = param_2->device;
  if (iVar8 < param_2->capacity) {
    iVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar3;
    param_2->cursor = 0;
    if (-1 < iVar3) {
      iVar9 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,destination,iVar8);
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

