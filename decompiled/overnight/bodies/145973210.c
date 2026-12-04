/* 145973210 | Ghidra decompilation */

void thunk_FUN_145973220(void)

{
  uint uVar1;
  short *psVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  
  uVar1 = FUN_1450cef40(*(undefined8 *)(lRam000000014abbeef0 + 8),
                        *(undefined4 *)(lRam000000014abbeef0 + 0x10),0x7ac1dc74,1);
  psVar2 = (short *)AllocateGameMemoryAligned(8,(longlong)(int)uVar1 * 0x20);
  uRam0000000147c17cbc = 0x20;
  uRam0000000147c17ca8 = 0;
  uRam0000000147c17cac = 0;
  uRam0000000147c17cae = (undefined2)uVar1;
  psRam0000000147c17cb0 = psVar2;
  uRam0000000147c17cb8 = uVar1;
  if ((ulonglong)(longlong)(int)uVar1 < 2) {
    psVar6 = psVar2;
  }
  else {
    uVar5 = 1;
    uVar3 = 2;
    psVar6 = psVar2;
    do {
      uVar4 = uVar5 * 0x20;
      *psVar6 = uVar3 - 1;
      uVar5 = (uint)uVar3;
      uVar3 = uVar3 + 1;
      psVar6 = (short *)((ulonglong)uVar4 + (longlong)psVar2);
    } while (uVar5 < uVar1);
  }
  *psVar6 = -1;
  return;
}

