/* 141a9a8e0 | Ghidra decompilation */

ulonglong thunk_FUN_141a9a8f0(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *destination;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  destination = (undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_140311760(uVar1);
  if (iVar3 == 2) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (undefined4 *)(param_1 + 0x14);
  }
  iVar3 = FUN_1403d28b0(uVar1);
  if (iVar3 != 0) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  uVar5 = FUN_140311770(uVar1);
  if ((int)uVar5 != 2) {
    if ((int)uVar5 != 1) {
      return uVar5;
    }
    ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  iVar12 = param_2->cursor;
  iVar3 = param_2->bufferedBytes;
  if (iVar3 == 0 && iVar12 != 0) {
    iVar3 = SynchronizeBufferedFilePosition();
    if (-1 < iVar3) {
      iVar12 = param_2->cursor;
      iVar3 = param_2->bufferedBytes;
      goto code_r0x0001451d2289;
    }
  }
  else {
code_r0x0001451d2289:
    lVar9 = 0;
    iVar7 = 0;
    iVar11 = 4;
    if (3 < iVar3 - iVar12) {
code_r0x0001451d2295:
      iVar10 = iVar3 - iVar12;
      if (iVar11 < iVar3 - iVar12) {
        iVar10 = iVar11;
      }
      pbVar6 = param_2->buffer + iVar12;
      if (iVar10 == 4) {
        *destination = *(undefined4 *)pbVar6;
      }
      else if (iVar10 == 2) {
        *(undefined2 *)destination = *(undefined2 *)pbVar6;
      }
      else {
        Import_memcpy_145f40560(destination,pbVar6,(longlong)iVar10);
      }
      param_2->cursor = param_2->cursor + iVar10;
      uVar8 = iVar7 + iVar10;
      goto code_r0x0001451d22c1;
    }
    iVar11 = 4;
    if (iVar3 != iVar12) {
      Import_memcpy_145f40560(destination,param_2->buffer + iVar12,(longlong)(iVar3 - iVar12));
      iVar12 = param_2->bufferedBytes;
      iVar3 = param_2->cursor;
      param_2->cursor = iVar12;
      lVar9 = (longlong)iVar12 - (longlong)iVar3;
      destination = (undefined4 *)((longlong)destination + lVar9);
      iVar11 = 4 - (int)lVar9;
    }
    iVar7 = (int)lVar9;
    param_2->fileOffset = param_2->fileOffset + (longlong)iVar12;
    plVar2 = param_2->device;
    if (iVar11 < param_2->capacity) {
      iVar3 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,param_2->buffer);
      param_2->bufferedBytes = iVar3;
      param_2->cursor = 0;
      if (-1 < iVar3) {
        iVar12 = 0;
        goto code_r0x0001451d2295;
      }
      param_2->bufferedBytes = 0;
    }
    else {
      uVar4 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,destination,iVar11);
      if (-1 < (int)uVar4) {
        uVar8 = iVar7 + uVar4;
        param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar4;
        param_2->cursor = 0;
        param_2->bufferedBytes = 0;
        goto code_r0x0001451d22c1;
      }
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
    }
  }
  uVar8 = 0xffffffff;
code_r0x0001451d22c1:
  return (ulonglong)uVar8;
}

