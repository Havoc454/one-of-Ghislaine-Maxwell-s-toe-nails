/* 142e84360 | Ghidra decompilation */

void FUN_142e84360(longlong *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auStack_1f8 [56];
  uint uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_16c;
  longlong lStack_120;
  short sStack_116;
  GameString16 GStack_d8;
  undefined4 uStack_c8;
  undefined1 uStack_2c;
  
  lVar3 = *param_1;
  lVar4 = param_1[1];
  uVar2 = *(undefined4 *)(lVar3 + 0x9c);
  cVar6 = FUN_144e238f0(uVar2);
  if (cVar6 == '\0') {
    cVar6 = FUN_144e725b0(uVar2);
    if (cVar6 == '\0') {
      lVar8 = FUN_140fbd5d0(lVar3);
      if (lVar8 != 0) {
        FUN_1407d1e30(auStack_1f8);
        plVar5 = *(longlong **)((ulonglong)*(byte *)(lVar8 + 0x30) * 8 + 0x14abbe7c0);
        uVar7 = (uint)((ulonglong)(lVar8 - *plVar5) / (ulonglong)*(uint *)(plVar5 + 1)) & 0x1ffff;
        uStack_1c0 = (*(byte *)(lVar8 + 0x30) & 0x1f) << 0x11 | uVar7 |
                     (*(uint *)(plVar5[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
        bVar1 = *(byte *)(lVar4 + 0x30);
        plVar5 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
        uVar7 = (uint)((ulonglong)(lVar4 - *plVar5) / (ulonglong)*(uint *)(plVar5 + 1)) & 0x1ffff;
        uStack_1bc = (bVar1 & 0x1f) << 0x11 | uVar7 |
                     (*(uint *)(plVar5[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
        uStack_2c = 1;
        uStack_c8 = 0x615c7c06;
        uStack_16c = 1;
        cVar6 = FUN_140fbd330(lVar3,auStack_1f8);
        if (cVar6 != '\0') {
          FUN_141774140(0x147ed14a0,uRam000000014a94b36c,uRam000000014a94b058);
        }
        ReleaseGameString(&GStack_d8);
        if ((sStack_116 != 0) && (lStack_120 != 0)) {
          FreeGameMemory();
        }
      }
    }
  }
  return;
}

