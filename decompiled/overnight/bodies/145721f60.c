/* 145721f60 | Ghidra decompilation */

void FUN_145721f60(int param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong lStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  longlong lStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  longlong lStack_90;
  char acStack_88 [83];
  undefined1 auStack_35 [5];
  
  if (param_1 != 4) {
    return;
  }
  uStack_b4 = 0;
  lVar3 = 0;
  uRam0000000147528a10 = 0x146842f88;
  cVar2 = -0x2b;
  uStack_b8 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  lStack_90 = 0;
  lStack_b0 = 0;
  acStack_88[0x20] = 0xc2;
  acStack_88[0x21] = -0x4f;
  acStack_88[0x22] = -0x41;
  acStack_88[0x23] = -0x4b;
  acStack_88[0x24] = -0x3f;
  acStack_88[0x25] = -0x47;
  acStack_88[0x26] = -0x4b;
  acStack_88[0x27] = -0x3b;
  acStack_88[0x28] = 'S';
  acStack_88[0] = -0x65;
  acStack_88[1] = -0x68;
  acStack_88[2] = -0x72;
  acStack_88[3] = -0x5e;
  acStack_88[4] = -0x6b;
  acStack_88[5] = -0x61;
  acStack_88[6] = -0x5d;
  acStack_88[7] = -0x61;
  acStack_88[8] = 0x6d;
  acStack_88[9] = 'c';
  acStack_88[10] = -0x5f;
  acStack_88[0xb] = -0x65;
  acStack_88[0xc] = -0x53;
  acStack_88[0xd] = -99;
  acStack_88[0xe] = -0x5b;
  acStack_88[0xf] = -0x53;
  acStack_88[0x10] = 0x6a;
  acStack_88[0x11] = -99;
  acStack_88[0x12] = -0x56;
  acStack_88[0x13] = -0x5d;
  acStack_88[0x14] = -0x4f;
  acStack_88[0x15] = -0x57;
  acStack_88[0x16] = -0x5c;
  acStack_88[0x17] = -0x5d;
  acStack_88[0x18] = 0xb6;
  acStack_88[0x19] = 's';
  acStack_88[0x1a] = -0x4e;
  acStack_88[0x1b] = -0x59;
  acStack_88[0x1c] = -0x49;
  acStack_88[0x1d] = 'w';
  acStack_88[0x1e] = -0x47;
  acStack_88[0x1f] = -0x47;
  acStack_88[0x29] = '\x01';
  do {
    cVar6 = acStack_88[lVar3] + cVar2;
    cVar2 = cVar2 + -1;
    acStack_88[lVar3 + 0x2a] = cVar6;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x29);
  uStack_a8 = uStack_98;
  uStack_a4 = uStack_94;
  lStack_a0 = lStack_90;
  cVar2 = FUN_145721f70(acStack_88 + 0x2a,&uStack_b8);
  if (acStack_88[0x29] == '\x01') {
    lVar3 = -0x29;
    do {
      auStack_35[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  if (cVar2 != '\0') {
    FUN_140f01480(&uStack_b8);
  }
  uStack_94 = 0;
  if (lStack_90 != 0) {
    FreeGameMemory();
  }
  uStack_98 = 0;
  lStack_90 = 0;
  if ((ulonglong)uStack_a4 != 0) {
    lVar3 = lStack_a0 + (ulonglong)uStack_a4 * 0x18;
    lVar4 = lStack_a0;
    do {
      lVar5 = *(longlong *)(lVar4 + 0x10);
      uVar1 = *(uint *)(lVar4 + 0xc);
      if ((ulonglong)uVar1 != 0) {
        lVar7 = 0;
        do {
          *(undefined4 *)(lVar5 + 0x1c + lVar7) = 0;
          if (*(longlong *)(lVar5 + 0x20 + lVar7) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar5 + 0x18 + lVar7) = 0;
          *(undefined8 *)(lVar5 + 0x20 + lVar7) = 0;
          *(undefined4 *)(lVar5 + 0xc + lVar7) = 0;
          if (*(longlong *)(lVar5 + 0x10 + lVar7) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar5 + 8 + lVar7) = 0;
          *(undefined8 *)(lVar5 + 0x10 + lVar7) = 0;
          lVar7 = lVar7 + 0x30;
        } while ((ulonglong)uVar1 * 0x30 != lVar7);
        lVar5 = *(longlong *)(lVar4 + 0x10);
      }
      *(undefined4 *)(lVar4 + 0xc) = 0;
      if (lVar5 != 0) {
        FreeGameMemory(lVar5);
      }
      *(undefined4 *)(lVar4 + 8) = 0;
      *(undefined8 *)(lVar4 + 0x10) = 0;
      lVar4 = lVar4 + 0x18;
    } while (lVar4 != lVar3);
  }
  uStack_a4 = 0;
  if (lStack_a0 != 0) {
    FreeGameMemory(lStack_a0);
  }
  uStack_a8 = 0;
  lStack_a0 = 0;
  uStack_b4 = 0;
  if (lStack_b0 != 0) {
    FreeGameMemory();
  }
  return;
}

