/* 144770490 | Ghidra decompilation */

uint thunk_FUN_1447863e0(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *destination;
  undefined4 *destination_00;
  longlong lVar6;
  int iVar7;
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
  if ((uVar4 & 0xc) != 0) {
    ReadBufferedGameFile(param_2,destination_00,4);
    destination_00 = destination_00 + 1;
  }
  uVar2 = uVar4 >> 4 & 3;
  if (uVar2 == 2) {
    lVar6 = 4;
    destination = destination_00;
code_r0x00014478648a:
    uVar2 = ReadBufferedGameFile(param_2,destination,4);
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar6);
  }
  else if (uVar2 == 1) {
    ReadBufferedGameFile(param_2,destination_00,4);
    lVar6 = 8;
    destination = destination_00 + 1;
    goto code_r0x00014478648a;
  }
  if ((uVar4 & 0xc0) == 0) {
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
  lVar6 = 0;
  iVar7 = 0;
  iVar9 = 4;
  if (3 < iVar3 - iVar10) {
code_r0x0001451d2295:
    iVar8 = iVar3 - iVar10;
    if (iVar9 < iVar3 - iVar10) {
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
    return iVar7 + iVar8;
  }
  iVar9 = 4;
  if (iVar3 != iVar10) {
    Import_memcpy_145f40560(destination_00,param_2->buffer + iVar10,(longlong)(iVar3 - iVar10));
    iVar10 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar10;
    lVar6 = (longlong)iVar10 - (longlong)iVar3;
    destination_00 = (undefined4 *)((longlong)destination_00 + lVar6);
    iVar9 = 4 - (int)lVar6;
  }
  iVar7 = (int)lVar6;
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
    uVar4 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,destination_00,iVar9);
    if (-1 < (int)uVar4) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar4;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar7 + uVar4;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return 0xffffffff;
}

