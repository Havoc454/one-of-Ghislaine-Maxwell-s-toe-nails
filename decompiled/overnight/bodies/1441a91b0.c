/* 1441a91b0 | Ghidra decompilation */

void FUN_1441a91b0(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = lRam000000014a9453e8;
  uVar4 = (ulonglong)uRam000000014a9453e4;
  if (uVar4 != 0) {
    lVar7 = 0;
    do {
      lVar2 = *(longlong *)(lVar6 + lVar7);
      if (lVar2 != 0) {
        *(undefined4 *)(lVar2 + 0xc) = 0;
        if (*(longlong *)(lVar2 + 0x10) != 0) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar2,0x50);
      }
      lVar7 = lVar7 + 8;
    } while (uVar4 * 8 != lVar7);
  }
  if (lRam000000014a94acb8 != 0) {
    FUN_14017dc60(lRam000000014a94acb8,1);
    lRam000000014a94acb8 = 0;
  }
  JumpTo_140b90060_140dc6ee0(0x14a94ae24);
  FUN_140b935b0(0x14a94ae10);
  if (lRam000000014a94ae18 != 0) {
    FreeGameMemory();
  }
  lRam000000014a94ae18 = 0;
  JumpTo_140c41c80_140c41c40(0x14a94adfc);
  if ((ulonglong)uRam000000014a94add8 != 0) {
    lVar6 = lRam000000014a94ade0 + 0x2c;
    lVar2 = (ulonglong)uRam000000014a94add8 * 0x410 + lRam000000014a94ade0;
    lVar7 = lRam000000014a94ade0;
    do {
      lVar5 = 0;
      lVar3 = lVar6;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar5))) {
          *(undefined1 *)(lVar7 + lVar5) = 0x80;
          FUN_140b935b0(lVar3 + 0x14);
          if (*(longlong *)(lVar3 + 0x1c) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar3 + 0x1c) = 0;
          JumpTo_140c41c80_140c41c40(lVar3);
        }
        lVar5 = lVar5 + 1;
        lVar3 = lVar3 + 0x40;
      } while (lVar5 != 0x10);
      lVar7 = lVar7 + 0x410;
      lVar6 = lVar6 + 0x410;
    } while (lVar7 != lVar2);
  }
  uRam000000014a94addc = 0;
  if (lRam000000014a94ade0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a94add8 = 0;
  lRam000000014a94ade0 = 0;
  FUN_144e510e0(0x14a94ad90);
  FUN_144e510e0(0x14a94ad68);
  FUN_144e510e0(0x14a94ad40);
  FUN_144e510e0(0x14a94ad18);
  FUN_144e510e0(0x14a94acf0);
  if (lRam000000014a94acc0 != 0) {
    FUN_1450cb0e0(lRam000000014a94acc0,0x14a94acc0);
  }
  lRam000000014a94acc0 = 0;
  uRam000000014a94aca4 = 0;
  if (lRam000000014a94aca8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a94aca0 = 0;
  lRam000000014a94aca8 = 0;
  uRam000000014a94ac94 = 0;
  if (lRam000000014a94ac98 != 0) {
    FreeGameMemory();
  }
  uRam000000014a94ac90 = 0;
  lRam000000014a94ac98 = 0;
  FUN_1441a9650(0x14a948240);
  FUN_1441a9650(0x14a9457b0);
  FUN_14141d420(0x14a945708);
  uRam000000014a9456e4 = 0;
  if (lRam000000014a9456e8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9456e0 = 0;
  lRam000000014a9456e8 = 0;
  FUN_14141d420(0x14a945658);
  uRam000000014a945634 = 0;
  if (lRam000000014a945638 != 0) {
    FreeGameMemory();
  }
  uRam000000014a945630 = 0;
  lRam000000014a945638 = 0;
  FUN_14141d420(0x14a9455a8);
  uRam000000014a945584 = 0;
  if (lRam000000014a945588 != 0) {
    FreeGameMemory();
  }
  uRam000000014a945580 = 0;
  lRam000000014a945588 = 0;
  if (sRam000000014a9454da != 0) {
    FUN_145743780(uRam000000014a9454d0);
  }
  uRam000000014a945450 = 8;
  uRam000000014a945438 = 2;
  if ((sRam000000014a945422 != 0) && (lRam000000014a945418 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014a94540a != 0) && (lRam000000014a945400 != 0)) {
    FreeGameMemory();
  }
  uRam000000014a9453e4 = 0;
  if (lRam000000014a9453e8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9453e0 = 0;
  lRam000000014a9453e8 = 0;
  if (uRam000000014a9453d0 != 0) {
    uVar4 = 0;
    uVar1 = uRam000000014a9453d0;
    do {
      lVar6 = *(longlong *)(lRam000000014a9453c8 + uVar4 * 8);
      if (lVar6 != 0) {
        do {
          lVar7 = *(longlong *)(lVar6 + 0x10);
          FreeGameMemory(lVar6,0x18);
          lVar6 = lVar7;
        } while (lVar7 != 0);
        uVar1 = uRam000000014a9453d0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  if (lRam000000014a9453c8 != 0) {
    FreeGameMemory();
  }
  lRam000000014a9453c8 = 0;
  uRam000000014a9453d8 = 0;
  uRam000000014a9453d0 = 0;
  uRam000000014a9453bc = 0;
  if (lRam000000014a9453c0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9453b8 = 0;
  lRam000000014a9453c0 = 0;
  uRam000000014a9453ac = 0;
  if (lRam000000014a9453b0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9453a8 = 0;
  lRam000000014a9453b0 = 0;
  return;
}

