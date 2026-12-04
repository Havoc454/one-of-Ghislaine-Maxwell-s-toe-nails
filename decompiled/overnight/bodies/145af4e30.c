/* 145af4e30 | Ghidra decompilation */

int thunk_FUN_145af4e40(longlong param_1,BufferedGameFile *param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int *destination;
  int *destination_00;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  char cStack_2c;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  FUN_14122d3e0(*(undefined4 *)(param_1 + 8),&iStack_48);
  bVar5 = (byte)uStack_38;
  iVar3 = ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  destination = (int *)(param_1 + 0x10);
  if (bVar5 != 0) {
    if ((uStack_38 & 0xff) == 4) {
      ReadBufferedGameFile(param_2,destination,4);
      destination = (int *)(param_1 + 0x14);
      if (iStack_34 - 1U < 2) {
        ReadBufferedGameFile(param_2,destination,4);
        destination = (int *)(param_1 + 0x18);
      }
    }
    if (cStack_2c == '\0') {
      if (iStack_48 == 1) {
        ReadBufferedGameFile(param_2,destination,4);
        iVar3 = ReadBufferedGameFile(param_2,destination + 1,4);
        destination = destination + 2;
      }
      else {
        iVar3 = iStack_48;
        if (iStack_48 == 2) {
          iVar3 = ReadBufferedGameFile(param_2,destination,4);
          destination = destination + 1;
        }
      }
    }
    else {
      ReadBufferedGameFile(param_2,destination,4);
      iVar10 = *destination;
      iVar3 = ReadBufferedGameFile(param_2,destination + 1,iVar10 * 4);
      destination = destination + (longlong)iVar10 + 1;
    }
  }
  if ((0x19U >> (bVar5 & 0x1f) & bVar5 < 5) != 0) {
    ReadBufferedGameFile(param_2,destination,4);
    destination_00 = destination + 1;
    if (iStack_44 == 1) {
      ReadBufferedGameFile(param_2,destination_00,4);
      ReadBufferedGameFile(param_2,destination + 2,4);
      ReadBufferedGameFile(param_2,destination + 3,4);
      destination_00 = destination + 4;
    }
    iVar3 = ReadBufferedGameFile(param_2,destination_00,4);
    destination = destination_00 + 1;
    if (iStack_40 == 1) {
      ReadBufferedGameFile(param_2,destination,4);
      iVar3 = ReadBufferedGameFile(param_2,destination_00 + 2,4);
      destination = destination_00 + 3;
    }
  }
  if (iStack_3c != 0) {
    iVar3 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iStack_30 == 0) {
    return iVar3;
  }
  iVar10 = param_2->cursor;
  iVar3 = param_2->bufferedBytes;
  if (iVar3 == 0 && iVar10 != 0) {
    iVar3 = SynchronizeBufferedFilePosition();
    if (iVar3 < 0) {
      return -1;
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
    pbVar4 = param_2->buffer + iVar10;
    if (iVar8 == 4) {
      *destination = *(int *)pbVar4;
    }
    else if (iVar8 == 2) {
      *(undefined2 *)destination = *(undefined2 *)pbVar4;
    }
    else {
      Import_memcpy_145f40560(destination,pbVar4,(longlong)iVar8);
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
    destination = (int *)((longlong)destination + lVar7);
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
    uVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2->handle,destination,iVar9);
    if (-1 < (int)uVar2) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar2;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar6 + uVar2;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

