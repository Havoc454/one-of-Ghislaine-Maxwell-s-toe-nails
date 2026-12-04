/* 142535e30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142535e30(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  float fVar5;
  undefined1 auVar6 [64];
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
    uVar4 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar4 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar4 = uVar4 & 0x7fe0000, uVar4 == (uVar1 & 0xfffe0000))) &&
       (lVar2 = *_DAT_14abbe2e8, lVar2 != 0)) {
      auVar6 = ZEXT1664(SUB6416(ZEXT464(0x3f800000),0));
      puStack_40 = &UNK_14049bf93;
      lVar2 = FUN_144dd11e0(*(undefined4 *)
                             (lVar2 + 0x9c + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1])
                             ),lVar2,uVar4,0);
      if (lVar2 == 0) {
        return;
      }
      fVar5 = auVar6._0_4_;
      if ((*(float *)(lVar2 + 600) != fVar5) || (NAN(*(float *)(lVar2 + 600)) || NAN(fVar5))) {
        *(float *)(lVar2 + 600) = fVar5;
        uVar3 = *(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0;
        if ((0.0 < fVar5) && ((*(ushort *)(uVar3 + 0x96) & 0xf) == 5)) {
          *(short *)(uVar3 + 0x88) =
               (short)(int)(*(float *)(*(longlong *)(uVar3 + 0x20) + 0x3c) * 4.0);
        }
        uStack_48 = *(undefined8 *)(uVar3 + 0x40);
        puStack_40 = *(undefined **)(uVar3 + 0x48);
        uStack_38 = *(undefined8 *)(uVar3 + 0x50);
        uStack_28 = *(undefined8 *)(uVar3 + 0x60);
        uStack_18 = *(undefined8 *)(uVar3 + 0x70);
        uStack_10 = *(undefined8 *)(uVar3 + 0x78);
        _uStack_30 = CONCAT44(fVar5 + -1.0,(int)*(undefined8 *)(uVar3 + 0x58));
        _uStack_20 = CONCAT44(fVar5 + -1.0,(int)*(undefined8 *)(uVar3 + 0x68));
        FUN_145270110(uVar3,&uStack_48,1,1,0);
      }
      return;
    }
  }
  return;
}

