/* 142f48060 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f48060(uint *param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_208 [25];
  undefined1 uStack_1ef;
  uint uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_17c;
  longlong lStack_130;
  short sStack_126;
  GameString16 GStack_e8;
  undefined4 uStack_d8;
  
  uVar9 = *param_1;
  if (uVar9 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14a02ceb8[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
    if (((((uVar9 ^ uVar1) < 0x20000) &&
         ((uVar1 & *(uint *)(_DAT_14a02ceb8 + 6)) == *(uint *)(_DAT_14a02ceb8 + 6))) &&
        (*_DAT_14a02ceb8 != 0)) &&
       (lVar11 = *_DAT_14a02ceb8 + (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14a02ceb8[1]),
       *(int *)(lVar11 + 0x2b58) == 1)) {
      lVar3 = *(longlong *)(param_1 + 2);
      uVar4 = *(undefined8 *)(param_1 + 4);
      cVar5 = FUN_144ef6160();
      if ((cVar5 != '\0') && ((*(byte *)(lVar11 + 0xb271) & 4) == 0)) {
        cVar5 = FUN_1452e9040(uRam0000000147c31ff4);
        if (cVar5 != '\0') {
          bVar6 = FUN_142d4a1e0(lVar3);
          bVar8 = *(byte *)(lVar11 + 0xb271);
          if ((bVar8 & 8) == 0) {
            bVar7 = FUN_144ef6470(lVar3);
            bVar8 = *(byte *)(lVar11 + 0xb271);
            bVar7 = bVar7 | bVar6;
          }
          else {
            bVar7 = 0;
          }
          if (bVar6 == 0 && (bVar8 & 0x10) == 0) {
            bVar8 = FUN_141774260(lVar3);
          }
          else {
            bVar8 = 0;
          }
          if ((bVar8 | bVar7) == 1) {
            lVar10 = FUN_140ef4af0(uVar4,0xbf800000,0);
            if (lVar10 != 0) {
              FUN_1407d1e30(auStack_208);
              uStack_d8 = 0xc5dc4763;
              if (bVar7 != 0) {
                uStack_d8 = 0x978187c4;
              }
              plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar10 + 0x30) * 8 + 0x14abbe7c0);
              uVar9 = (uint)((ulonglong)(lVar10 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) &
                      0x1ffff;
              uStack_1d0 = (*(byte *)(lVar10 + 0x30) & 0x1f) << 0x11 | uVar9 |
                           (*(uint *)(plVar2[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
              plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar3 + 0x30) * 8 + 0x14abbe7c0);
              uVar9 = (uint)((ulonglong)(lVar3 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) &
                      0x1ffff;
              uStack_1cc = (*(byte *)(lVar3 + 0x30) & 0x1f) << 0x11 | uVar9 |
                           (*(uint *)(plVar2[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
              uStack_1ef = 1;
              uStack_17c = 1;
              cVar5 = FUN_140fbd330(uVar4,auStack_208);
              if (cVar5 != '\0') {
                *(byte *)(lVar11 + 0xb271) = *(byte *)(lVar11 + 0xb271) | (bVar7 ^ 1) * '\b' + 8;
                FUN_141774140(0x147c31ff4,uRam000000014a94b33c,uRam000000014a94b034);
              }
              ReleaseGameString(&GStack_e8);
              if ((sStack_126 != 0) && (lStack_130 != 0)) {
                FreeGameMemory();
              }
            }
          }
        }
      }
      return;
    }
  }
  return;
}

