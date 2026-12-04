/* 145617160 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145617160(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_258 [32];
  undefined8 uStack_238;
  ulonglong *puStack_228;
  longlong lStack_220;
  undefined1 *puStack_218;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  undefined8 uStack_200;
  ulonglong uStack_1f8;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined8 uStack_1e0;
  ulonglong uStack_1d8;
  ulonglong *puStack_1d0;
  int aiStack_1c8 [2];
  ulonglong auStack_1c0 [4];
  undefined1 auStack_1a0 [32];
  ulonglong uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int aiStack_160 [2];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  int aiStack_f8 [2];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  ulonglong uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1467e2038 ^ (ulonglong)auStack_258;
  lVar1 = *(longlong *)(param_1 + 8);
  lStack_220 = 0;
  iVar3 = FUN_1455de7dc(param_1,&lStack_220);
  lVar2 = lStack_220;
  uStack_58 = 0;
  uStack_50 = 0xf;
  uStack_68 = 0;
  uStack_38 = 0;
  uStack_30 = 0xf;
  uStack_48 = 0;
  if (iVar3 < 0) {
    if (iVar3 == -0x76dbaefb) {
      iVar3 = 0;
    }
  }
  else {
    lVar4 = FUN_1456136d0(lStack_220,0);
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else if (lVar2 != 0) {
      Import_memset_145f40580(lVar4,0,lVar2);
    }
    puStack_228 = (ulonglong *)0x0;
    uStack_238 = 0;
    iVar3 = FUN_1455de858(param_1,lStack_220,lVar4,&puStack_228);
    if (-1 < iVar3) {
      uStack_90 = 0;
      uStack_80 = 0;
      uStack_78 = 0xf;
      FUN_1455ea610(&uStack_90,puStack_228[2],*puStack_228);
      uStack_68 = uStack_90;
      uStack_60 = uStack_88;
      uStack_58 = uStack_80;
      uStack_50 = uStack_78;
      uStack_90 = 0;
      uStack_80 = 0;
      uStack_78 = 0xf;
      FUN_1455ea610(&uStack_90,puStack_228[3],puStack_228[1]);
      uStack_48 = uStack_90;
      uStack_40 = uStack_88;
      uStack_38 = uStack_80;
      uStack_30 = uStack_78;
    }
    FUN_145613720(lVar4,0);
  }
  puStack_228 = &uStack_90;
  uStack_90 = 0;
  uStack_80 = 0;
  uStack_78 = 0xf;
  puStack_1d0 = &uStack_90;
  puStack_218 = &uStack_210;
  FUN_1455eb7d0(&uStack_210,&uStack_68);
  FUN_1455eb7d0(&uStack_1f0,&uStack_48);
  puStack_218 = &uStack_210;
  puStack_228 = auStack_1c0;
  aiStack_1c8[0] = iVar3;
  FUN_1455eb7d0(auStack_1c0,&uStack_210);
  FUN_1455eb7d0(auStack_1a0,&uStack_1f0);
  uStack_180 = uStack_90;
  uStack_178 = uStack_88;
  uStack_170 = (undefined4)uStack_80;
  uStack_16c = uStack_80._4_4_;
  uStack_168 = (undefined4)uStack_78;
  uStack_164 = uStack_78._4_4_;
  uStack_80 = 0;
  uStack_78 = 0xf;
  uStack_90 = uStack_90 & 0xffffffffffffff00;
  if (0xf < uStack_1d8) {
    FUN_145613720(CONCAT71(uStack_1ef,uStack_1f0),0);
  }
  uStack_1e0 = 0;
  uStack_1d8 = 0xf;
  uStack_1f0 = 0;
  if (0xf < uStack_1f8) {
    FUN_145613720(CONCAT71(uStack_20f,uStack_210),0);
  }
  uStack_200 = 0;
  uStack_1f8 = 0xf;
  uStack_210 = 0;
  if (0xf < uStack_78) {
    FUN_145613720(uStack_90,0);
  }
  uStack_80 = 0;
  uStack_78 = 0xf;
  uStack_90 = uStack_90 & 0xffffffffffffff00;
  aiStack_160[0] = aiStack_1c8[0];
  FUN_1455eb7d0(auStack_158,auStack_1c0);
  FUN_1455eb7d0(auStack_138,auStack_1a0);
  FUN_1455eb7d0(auStack_118,&uStack_180);
  lVar2 = *(longlong *)(lVar1 + 8);
  if (lVar2 != 0) {
    aiStack_f8[0] = aiStack_160[0];
    FUN_1455eb7d0(auStack_f0,auStack_158);
    FUN_1455eb7d0(auStack_d0,auStack_138);
    FUN_1455eb7d0(auStack_b0,auStack_118);
    _guard_dispatch_icall(lVar2,aiStack_f8);
  }
  FUN_145616cc0(aiStack_160);
  FUN_145616cc0(aiStack_1c8);
  lVar2 = *(longlong *)(lVar1 + 8);
  if (lVar2 != 0) {
    _guard_dispatch_icall(lVar2,0);
    FUN_145613720(lVar2,0);
  }
  FUN_145613940(lVar1);
  FUN_145613720(lVar1,0);
  FUN_145613720(param_1,0);
  if (0xf < uStack_30) {
    FUN_145613720(uStack_48,0);
  }
  if (0xf < uStack_50) {
    FUN_145613720(uStack_68,0);
  }
  FUN_1455ea040(uStack_28 ^ (ulonglong)auStack_258);
  return;
}

