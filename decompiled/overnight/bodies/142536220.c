/* 142536220 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142536220(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  float fVar5;
  undefined8 uStack_48;
  undefined *puStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  float fStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      fVar5 = (float)param_1[1];
      puStack_40 = &UNK_14049bf93;
      lVar3 = FUN_144dd11e0(*(undefined4 *)
                             (*_DAT_14abbe2e8 + 0x9c +
                             (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1])));
      if (lVar3 == 0) {
        return;
      }
      if ((*(float *)(lVar3 + 600) != fVar5) || (NAN(*(float *)(lVar3 + 600)) || NAN(fVar5))) {
        *(float *)(lVar3 + 600) = fVar5;
        uVar4 = *(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0;
        if ((0.0 < fVar5) && ((*(ushort *)(uVar4 + 0x96) & 0xf) == 5)) {
          *(short *)(uVar4 + 0x88) =
               (short)(int)(*(float *)(*(longlong *)(uVar4 + 0x20) + 0x3c) * 4.0);
        }
        uStack_48 = *(undefined8 *)(uVar4 + 0x40);
        puStack_40 = *(undefined **)(uVar4 + 0x48);
        uStack_38 = *(undefined8 *)(uVar4 + 0x50);
        uStack_28 = *(undefined8 *)(uVar4 + 0x60);
        uStack_18 = *(undefined8 *)(uVar4 + 0x70);
        uStack_10 = *(undefined8 *)(uVar4 + 0x78);
        _uStack_30 = CONCAT44(fVar5 + -1.0,(int)*(undefined8 *)(uVar4 + 0x58));
        _uStack_20 = CONCAT44(fVar5 + -1.0,(int)*(undefined8 *)(uVar4 + 0x68));
        FUN_145270110(uVar4,&uStack_48,1,1,0);
      }
      return;
    }
  }
  return;
}

