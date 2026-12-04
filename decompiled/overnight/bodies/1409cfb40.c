/* 1409cfb40 | Ghidra decompilation */

int thunk_FUN_14154bb60(longlong param_1,BufferedGameFile *param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *destination;
  longlong lVar12;
  undefined4 *destination_00;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),8);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x10),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x14),4);
  uVar1 = *(ulonglong *)(param_1 + 8);
  iVar3 = FUN_14039d760(uVar1);
  iVar4 = FUN_1403d28b0(uVar1);
  iVar5 = FUN_140311780(uVar1);
  iVar6 = FUN_140311790(uVar1);
  iVar7 = FUN_1403117a0(uVar1);
  iVar8 = FUN_14039d770(uVar1);
  destination_00 = (undefined4 *)(param_1 + 0x18);
  iVar9 = iVar8;
  if (iVar5 != 0) {
    iVar9 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = (undefined4 *)(param_1 + 0x1c);
  }
  if (iVar3 != 0) {
    iVar9 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  if (iVar4 == 2) {
    lVar12 = 4;
    destination = destination_00;
code_r0x00014154bca6:
    iVar9 = ReadBufferedGameFile(param_2,destination,4);
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar12);
  }
  else if (iVar4 == 1) {
    ReadBufferedGameFile(param_2,destination_00,4);
    lVar12 = 8;
    destination = destination_00 + 1;
    goto code_r0x00014154bca6;
  }
  if (iVar6 != 0) {
    iVar9 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  if (iVar7 != 0) {
    iVar9 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  if (iVar8 != 0) {
    iVar9 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  if ((((uint)uVar1 >> 0x1a & 1) == 0) || ((uVar1 & 0x18000000) == 0)) {
    return iVar9;
  }
  iVar3 = param_2->cursor;
  iVar9 = param_2->bufferedBytes;
  if (iVar9 == 0 && iVar3 != 0) {
    iVar9 = SynchronizeBufferedFilePosition();
    if (iVar9 < 0) {
      return -1;
    }
    iVar3 = param_2->cursor;
    iVar9 = param_2->bufferedBytes;
  }
  lVar12 = 0;
  iVar5 = 0;
  iVar4 = 4;
  if (3 < iVar9 - iVar3) {
code_r0x0001451d2295:
    iVar6 = iVar9 - iVar3;
    if (iVar4 < iVar9 - iVar3) {
      iVar6 = iVar4;
    }
    pbVar11 = param_2->buffer + iVar3;
    if (iVar6 == 4) {
      *destination_00 = *(undefined4 *)pbVar11;
    }
    else if (iVar6 == 2) {
      *(undefined2 *)destination_00 = *(undefined2 *)pbVar11;
    }
    else {
      Import_memcpy_145f40560(destination_00,pbVar11,(longlong)iVar6);
    }
    param_2->cursor = param_2->cursor + iVar6;
    return iVar5 + iVar6;
  }
  iVar4 = 4;
  if (iVar9 != iVar3) {
    Import_memcpy_145f40560(destination_00,param_2->buffer + iVar3,(longlong)(iVar9 - iVar3));
    iVar3 = param_2->bufferedBytes;
    iVar9 = param_2->cursor;
    param_2->cursor = iVar3;
    lVar12 = (longlong)iVar3 - (longlong)iVar9;
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar12);
    iVar4 = 4 - (int)lVar12;
  }
  iVar5 = (int)lVar12;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar3;
  plVar2 = param_2->device;
  if (iVar4 < param_2->capacity) {
    iVar9 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar9;
    param_2->cursor = 0;
    if (-1 < iVar9) {
      iVar3 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar10 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,destination_00,iVar4);
    if (-1 < (int)uVar10) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar10;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar5 + uVar10;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

