/* 141728d50 | Ghidra decompilation */

int thunk_FUN_141728d60(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *destination;
  longlong lVar11;
  undefined4 *destination_00;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x10),4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  destination_00 = (undefined4 *)(param_1 + 0x14);
  iVar3 = FUN_140311760(uVar1);
  iVar4 = FUN_140311780(uVar1);
  iVar5 = FUN_140311790(uVar1);
  iVar6 = FUN_1403117a0(uVar1);
  iVar7 = FUN_1403117e0(uVar1);
  iVar8 = iVar7;
  if (iVar4 != 0) {
    iVar8 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = (undefined4 *)(param_1 + 0x18);
  }
  if (iVar3 == 1) {
    ReadBufferedGameFile(param_2,destination_00,4);
    destination = destination_00 + 1;
    lVar11 = 8;
code_r0x000141728e6b:
    iVar8 = ReadBufferedGameFile(param_2,destination,4);
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar11);
  }
  else if (iVar3 == 2) {
    lVar11 = 4;
    destination = destination_00;
    goto code_r0x000141728e6b;
  }
  if (iVar5 != 0) {
    iVar8 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  if (iVar6 != 0) {
    iVar8 = ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  if (iVar7 == 0) {
    return iVar8;
  }
  iVar3 = param_2->cursor;
  iVar8 = param_2->bufferedBytes;
  if (iVar8 == 0 && iVar3 != 0) {
    iVar8 = SynchronizeBufferedFilePosition();
    if (iVar8 < 0) {
      return -1;
    }
    iVar3 = param_2->cursor;
    iVar8 = param_2->bufferedBytes;
  }
  lVar11 = 0;
  iVar5 = 0;
  iVar4 = 4;
  if (3 < iVar8 - iVar3) {
code_r0x0001451d2295:
    iVar6 = iVar8 - iVar3;
    if (iVar4 < iVar8 - iVar3) {
      iVar6 = iVar4;
    }
    pbVar10 = param_2->buffer + iVar3;
    if (iVar6 == 4) {
      *destination_00 = *(undefined4 *)pbVar10;
    }
    else if (iVar6 == 2) {
      *(undefined2 *)destination_00 = *(undefined2 *)pbVar10;
    }
    else {
      Import_memcpy_145f40560(destination_00,pbVar10,(longlong)iVar6);
    }
    param_2->cursor = param_2->cursor + iVar6;
    return iVar5 + iVar6;
  }
  iVar4 = 4;
  if (iVar8 != iVar3) {
    Import_memcpy_145f40560(destination_00,param_2->buffer + iVar3,(longlong)(iVar8 - iVar3));
    iVar3 = param_2->bufferedBytes;
    iVar8 = param_2->cursor;
    param_2->cursor = iVar3;
    lVar11 = (longlong)iVar3 - (longlong)iVar8;
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar11);
    iVar4 = 4 - (int)lVar11;
  }
  iVar5 = (int)lVar11;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar3;
  plVar2 = param_2->device;
  if (iVar4 < param_2->capacity) {
    iVar8 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar8;
    param_2->cursor = 0;
    if (-1 < iVar8) {
      iVar3 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar9 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,destination_00,iVar4);
    if (-1 < (int)uVar9) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar9;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar5 + uVar9;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

