/* 1438ad1d0 | Ghidra decompilation */

void FUN_1438ad1d0(undefined8 *param_1)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 1);
  uVar1 = *param_1;
  if (iVar7 != 0) {
    uVar5 = FUN_144ddb100(0);
    lVar6 = FUN_144e7e0f0(uVar5,iVar7,0x95);
    if (lVar6 != 0) {
      if (lRam000000014aa44440 == lVar6) {
        cVar2 = FUN_14243fc80(uRam000000014aa43fb0,uRam000000014aa43fb8,uVar1);
        if (cVar2 != '\0') {
          FUN_14243fb90(0x14aa43fb0,uVar1);
        }
      }
      if (lRam000000014aa449c0 == lVar6) {
        cVar2 = FUN_14243fc80(uRam000000014aa44530,uRam000000014aa44538,uVar1);
        if (cVar2 != '\0') {
          FUN_14243fb90(0x14aa44530,uVar1);
        }
      }
      if (lRam000000014aa44f40 == lVar6) {
        cVar2 = FUN_14243fc80(uRam000000014aa44ab0,uRam000000014aa44ab8,uVar1);
        if (cVar2 != '\0') {
          FUN_14243fb90(0x14aa44ab0,uVar1);
        }
      }
      if (lRam000000014aa454c0 == lVar6) {
        cVar2 = FUN_14243fc80(uRam000000014aa45030,uRam000000014aa45038,uVar1);
        if (cVar2 != '\0') {
          FUN_14243fb90(0x14aa45030,uVar1);
        }
      }
      if (lRam000000014aa45a40 == lVar6) {
        cVar2 = FUN_14243fc80(uRam000000014aa455b0,uRam000000014aa455b8,uVar1);
        if (cVar2 != '\0') {
          FUN_14243fb90(0x14aa455b0,uVar1);
        }
      }
      if (lRam000000014aa45fc0 == lVar6) {
        cVar2 = FUN_14243fc80(uRam000000014aa45b30,uRam000000014aa45b38,uVar1);
        if (cVar2 != '\0') {
          FUN_14243fb90(0x14aa45b30,uVar1);
        }
      }
      if (lRam000000014aa46540 == lVar6) {
        cVar2 = FUN_14243fc80(uRam000000014aa460b0,uRam000000014aa460b8,uVar1);
        if (cVar2 != '\0') {
          FUN_14243fb90(0x14aa460b0,uVar1);
        }
      }
      if (lRam000000014aa46ac0 == lVar6) {
        cVar2 = FUN_14243fc80(lRam000000014aa46630,uRam000000014aa46638,uVar1);
        if (cVar2 != '\0') {
          uVar3 = FUN_14243fc00(lRam000000014aa46630,uRam000000014aa46638,uVar1);
          if (-1 < (int)uVar3) {
            FUN_14243f6d0(0x14aa46630,uVar1);
            FUN_14243f630(0x14aa46630,uVar1);
            iVar7 = uRam000000014aa46638 - 1;
            if ((int)(uVar3 & 0xffff) < iVar7) {
              uVar4 = (ulonglong)(uVar3 & 0xffff);
              do {
                *(undefined4 *)(lRam000000014aa46630 + uVar4 * 4) =
                     *(undefined4 *)(lRam000000014aa46630 + 4 + uVar4 * 4);
                uVar4 = uVar4 + 1;
                iVar7 = uRam000000014aa46638 - 1;
              } while ((int)uVar4 < iVar7);
            }
            uRam000000014aa46638 = (ushort)iVar7;
          }
          return;
        }
      }
      return;
    }
  }
  return;
}

