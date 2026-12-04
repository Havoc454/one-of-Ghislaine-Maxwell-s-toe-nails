/* 140d01f50 | Ghidra decompilation */

int thunk_FUN_140d02540(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 *destination;
  longlong lVar15;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  destination = (undefined4 *)(param_1 + 0xc);
  iVar3 = FUN_140311760(uVar1);
  iVar4 = FUN_1403d28b0(uVar1);
  iVar5 = FUN_140311770(uVar1);
  iVar6 = FUN_140528220(uVar1);
  iVar7 = FUN_140528210(uVar1);
  iVar8 = FUN_140528200(uVar1);
  iVar9 = FUN_14039d750(uVar1);
  iVar10 = FUN_14039d740(uVar1);
  iVar11 = FUN_1405281f0(uVar1);
  if (iVar3 == 1) {
    ReadBufferedGameFile(param_2,destination,4);
    iVar12 = ReadBufferedGameFile(param_2,(void *)(param_1 + 0x10),4);
    destination = (undefined4 *)(param_1 + 0x14);
    lVar15 = 0x18;
    if (*(int *)(param_1 + 0xc) != 3) {
code_r0x000140d02614:
      iVar12 = ReadBufferedGameFile(param_2,destination,4);
      destination = (undefined4 *)(param_1 + lVar15);
    }
  }
  else {
    lVar15 = 0x10;
    iVar12 = iVar11;
    if (iVar3 == 2) goto code_r0x000140d02614;
  }
  if (iVar4 != 0) {
    iVar12 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iVar5 != 0) {
    iVar12 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iVar6 != 0) {
    iVar12 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iVar7 != 0) {
    iVar12 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iVar8 != 0) {
    iVar12 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iVar9 != 0) {
    iVar12 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iVar10 != 0) {
    iVar12 = ReadBufferedGameFile(param_2,destination,4);
    destination = destination + 1;
  }
  if (iVar11 == 0) {
    return iVar12;
  }
  iVar4 = param_2->cursor;
  iVar3 = param_2->bufferedBytes;
  if (iVar3 == 0 && iVar4 != 0) {
    iVar3 = SynchronizeBufferedFilePosition();
    if (iVar3 < 0) {
      return -1;
    }
    iVar4 = param_2->cursor;
    iVar3 = param_2->bufferedBytes;
  }
  lVar15 = 0;
  iVar6 = 0;
  iVar5 = 4;
  if (3 < iVar3 - iVar4) {
code_r0x0001451d2295:
    iVar7 = iVar3 - iVar4;
    if (iVar5 < iVar3 - iVar4) {
      iVar7 = iVar5;
    }
    pbVar14 = param_2->buffer + iVar4;
    if (iVar7 == 4) {
      *destination = *(undefined4 *)pbVar14;
    }
    else if (iVar7 == 2) {
      *(undefined2 *)destination = *(undefined2 *)pbVar14;
    }
    else {
      Import_memcpy_145f40560(destination,pbVar14,(longlong)iVar7);
    }
    param_2->cursor = param_2->cursor + iVar7;
    return iVar6 + iVar7;
  }
  iVar5 = 4;
  if (iVar3 != iVar4) {
    Import_memcpy_145f40560(destination,param_2->buffer + iVar4,(longlong)(iVar3 - iVar4));
    iVar4 = param_2->bufferedBytes;
    iVar3 = param_2->cursor;
    param_2->cursor = iVar4;
    lVar15 = (longlong)iVar4 - (longlong)iVar3;
    destination = (undefined4 *)((longlong)destination + lVar15);
    iVar5 = 4 - (int)lVar15;
  }
  iVar6 = (int)lVar15;
  param_2->fileOffset = param_2->fileOffset + (longlong)iVar4;
  plVar2 = param_2->device;
  if (iVar5 < param_2->capacity) {
    iVar3 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,param_2->buffer);
    param_2->bufferedBytes = iVar3;
    param_2->cursor = 0;
    if (-1 < iVar3) {
      iVar4 = 0;
      goto code_r0x0001451d2295;
    }
    param_2->bufferedBytes = 0;
  }
  else {
    uVar13 = (**(code **)(*plVar2 + 0x50))(plVar2,param_2->handle,destination,iVar5);
    if (-1 < (int)uVar13) {
      param_2->fileOffset = param_2->fileOffset + (ulonglong)uVar13;
      param_2->cursor = 0;
      param_2->bufferedBytes = 0;
      return iVar6 + uVar13;
    }
    param_2->cursor = 0;
    param_2->bufferedBytes = 0;
  }
  return -1;
}

