/* 14154f3e0 | Ghidra decompilation */

ulonglong thunk_FUN_14154f3f0(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  undefined4 *destination;
  int iVar10;
  int iVar11;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  destination = (undefined4 *)(param_1 + 0x10);
  uVar4 = FUN_1450cc2c0(*(undefined4 *)(param_1 + 8));
  if ((int)uVar4 == 1) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + 0x14);
  }
  else if ((int)uVar4 != 2) {
    return uVar4;
  }
  iVar11 = param_2->cursor;
  iVar2 = param_2->bufferedBytes;
  if (iVar2 == 0 && iVar11 != 0) {
    iVar2 = SynchronizeBufferedFilePosition();
    if (-1 < iVar2) {
      iVar11 = param_2->cursor;
      iVar2 = param_2->bufferedBytes;
      goto code_r0x0001451d2289;
    }
  }
  else {
code_r0x0001451d2289:
    lVar8 = 0;
    iVar6 = 0;
    iVar10 = 4;
    if (3 < iVar2 - iVar11) {
code_r0x0001451d2295:
      iVar9 = iVar2 - iVar11;
      if (iVar10 < iVar2 - iVar11) {
        iVar9 = iVar10;
      }
      pbVar5 = param_2->buffer + iVar11;
      if (iVar9 == 4) {
        *destination = *(undefined4 *)pbVar5;
      }
      else if (iVar9 == 2) {
        *(undefined2 *)destination = *(undefined2 *)pbVar5;
      }
      else {
        Import_memcpy_145f40560(destination,pbVar5,(longlong)iVar9);
      }
      param_2->cursor = param_2->cursor + iVar9;
      uVar7 = iVar6 + iVar9;
      goto code_r0x0001451d22c1;
    }
    iVar10 = 4;
    if (iVar2 != iVar11) {
      Import_memcpy_145f40560(destination,param_2->buffer + iVar11,(longlong)(iVar2 - iVar11));
      iVar11 = param_2->bufferedBytes;
      iVar2 = param_2->cursor;
      param_2->cursor = iVar11;
      lVar8 = (longlong)iVar11 - (longlong)iVar2;
      destination = (undefined4 *)((longlong)destination + lVar8);
      iVar10 = 4 - (int)lVar8;
    }
    iVar6 = (int)lVar8;
    param_2->fileOffset = param_2->fileOffset + (longlong)iVar11;
    plVar1 = param_2->device;
    if (iVar10 < param_2->capacity) {
      iVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,param_2->buffer);
      param_2->bufferedBytes = iVar2;
      param_2->cursor = 0;
      if (-1 < iVar2) {
        iVar11 = 0;
        goto code_r0x0001451d2295;
      }
      param_2->bufferedBytes = 0;
    }
    else {
      uVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,destination,iVar10);
      if (-1 < (int)uVar3) {
        uVar7 = iVar6 + uVar3;
        param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar3;
        param_2->cursor = 0;
        param_2->bufferedBytes = 0;
        goto code_r0x0001451d22c1;
      }
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
    }
  }
  uVar7 = 0xffffffff;
code_r0x0001451d22c1:
  return (ulonglong)uVar7;
}

