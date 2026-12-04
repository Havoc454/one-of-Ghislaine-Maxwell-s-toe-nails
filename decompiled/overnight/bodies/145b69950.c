/* 145b69950 | Ghidra decompilation */

uint thunk_FUN_145b69960(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *destination;
  undefined4 *destination_00;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  uVar4 = *(uint *)(param_1 + 8);
  destination_00 = (undefined4 *)(param_1 + 0x10);
  if ((uVar4 & 3) != 0) {
    ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = (undefined4 *)(param_1 + 0x14);
  }
  if ((uVar4 >> 2 & 3) - 1 < 2) {
    ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  if ((uVar4 >> 4 & 3) - 1 < 2) {
    ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  uVar3 = uVar4 >> 6 & 3;
  if (uVar3 == 2) {
    lVar7 = 4;
    destination = destination_00;
code_r0x000145b69a58:
    ReadBufferedGameFile(param_2,destination,4);
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar7);
  }
  else if (uVar3 == 1) {
    ReadBufferedGameFile(param_2,destination_00,4);
    lVar7 = 8;
    destination = destination_00 + 1;
    goto code_r0x000145b69a58;
  }
  uVar4 = uVar4 >> 8 & 3;
  if (uVar4 != 2) {
    if (uVar4 != 1) {
      return uVar4;
    }
    ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  iVar10 = param_2->cursor;
  iVar2 = param_2->bufferedBytes;
  if (iVar2 == 0 && iVar10 != 0) {
    iVar2 = SynchronizeBufferedFilePosition();
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar10 = param_2->cursor;
    iVar2 = param_2->bufferedBytes;
  }
  lVar7 = 0;
  iVar6 = 0;
  iVar9 = 4;
  if (3 < iVar2 - iVar10) {
code_r0x0001451d2295:
    iVar8 = iVar2 - iVar10;
    if (iVar9 < iVar2 - iVar10) {
      iVar8 = iVar9;
    }
    pbVar5 = param_2->buffer + iVar10;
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
  if (iVar2 != iVar10) {
    Import_memcpy_145f40560(destination_00,param_2->buffer + iVar10,(longlong)(iVar2 - iVar10));
    iVar10 = param_2->bufferedBytes;
    iVar2 = param_2->cursor;
    param_2->cursor = iVar10;
    lVar7 = (longlong)iVar10 - (longlong)iVar2;
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar7);
    iVar9 = 4 - (int)lVar7;
  }
  iVar6 = (int)lVar7;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar10;
  plVar1 = param_2->device;
  if (iVar9 < param_2->capacity) {
    iVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar2;
    param_2->cursor = 0;
    if (-1 < iVar2) {
      iVar10 = 0;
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
  return 0xffffffff;
}

