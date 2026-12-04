/* 1415b8f40 | Ghidra decompilation */

int thunk_FUN_1415b8f50(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *destination;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  undefined4 *destination_00;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  uVar4 = *(uint *)(param_1 + 8);
  destination_00 = (undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_1403d28b0(uVar4);
  iVar3 = iVar2;
  if ((uVar4 & 3) - 1 < 2) {
    iVar3 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = (undefined4 *)(param_1 + 0x14);
  }
  if (iVar2 == 2) {
    lVar7 = 4;
    destination = destination_00;
code_r0x0001415b9015:
    iVar3 = ReadBufferedGameFile(param_2,destination,4);
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar7);
  }
  else if (iVar2 == 1) {
    ReadBufferedGameFile(param_2,destination_00,4);
    lVar7 = 8;
    destination = destination_00 + 1;
    goto code_r0x0001415b9015;
  }
  if ((uVar4 & 0x30) == 0) {
    return iVar3;
  }
  iVar2 = param_2->cursor;
  iVar3 = param_2->bufferedBytes;
  if (iVar3 == 0 && iVar2 != 0) {
    iVar3 = SynchronizeBufferedFilePosition();
    if (iVar3 < 0) {
      return -1;
    }
    iVar2 = param_2->cursor;
    iVar3 = param_2->bufferedBytes;
  }
  lVar7 = 0;
  iVar6 = 0;
  iVar9 = 4;
  if (3 < iVar3 - iVar2) {
code_r0x0001451d2295:
    iVar8 = iVar3 - iVar2;
    if (iVar9 < iVar3 - iVar2) {
      iVar8 = iVar9;
    }
    pbVar5 = param_2->buffer + iVar2;
    if (iVar8 == 4) {
      *destination_00 = *(undefined4 *)pbVar5;
    }
    else if (iVar8 == 2) {
      *(undefined2 *)destination_00 = *(undefined2 *)pbVar5;
    }
    else {
      Import_memcpy_145f40560(destination_00,pbVar5,(longlong)iVar8);
    }
    param_2->cursor = param_2->cursor + iVar8;
    return iVar6 + iVar8;
  }
  iVar9 = 4;
  if (iVar3 != iVar2) {
    Import_memcpy_145f40560(destination_00,param_2->buffer + iVar2,(longlong)(iVar3 - iVar2));
    iVar2 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar2;
    lVar7 = (longlong)iVar2 - (longlong)iVar3;
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar7);
    iVar9 = 4 - (int)lVar7;
  }
  iVar6 = (int)lVar7;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar2;
  plVar1 = param_2->device;
  if (iVar9 < param_2->capacity) {
    iVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar3;
    param_2->cursor = 0;
    if (-1 < iVar3) {
      iVar2 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,destination_00,iVar9);
    if (-1 < (int)uVar4) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar4;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar6 + uVar4;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

