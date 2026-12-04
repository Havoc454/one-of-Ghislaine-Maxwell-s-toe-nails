/* 1424b1cf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1424b1cf0(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  longlong unaff_GS_OFFSET;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined8 uStack_21c;
  undefined8 uStack_214;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  float fStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_198 [64];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [64];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  lVar1 = *param_1;
  cVar2 = FUN_144da4370(*(undefined2 *)(lVar1 + 0x13c));
  if (cVar2 == '\0') {
    FUN_140d92eb0(&uStack_228,*(undefined4 *)(lVar1 + 0x70),8);
    if (0.0 < *(float *)(lVar1 + 0x7c)) {
      fStack_1c4 = *(float *)(lVar1 + 0x7c);
    }
    uStack_1f8 = *(undefined8 *)(lVar1 + 0x30);
    FUN_1424aebc0(&uStack_1b0,*(undefined1 *)(lVar1 + 0x81));
    FUN_1402a6520(*(undefined8 *)(lVar1 + 0x68),(longlong)&uStack_158 + 4,2);
    uStack_144 = 0;
    uStack_1c8 = CONCAT31(uStack_1c8._1_3_,1);
    uStack_128 = uStack_228;
    uStack_120 = uStack_220;
    uStack_11c = uStack_21c;
    uStack_114 = uStack_214;
    uStack_108 = uStack_208;
    uStack_100 = uStack_200;
    uStack_f8 = uStack_1f8;
    uStack_f0 = uStack_1f0;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uStack_c8 = CONCAT44(fStack_1c4,uStack_1c8);
    uStack_e8 = uStack_1e8;
    uStack_e0 = uStack_1e0;
    uStack_d8 = uStack_1d8;
    uStack_d0 = uStack_1d0;
    uStack_c0 = uStack_1c0;
    uStack_b8 = uStack_1b8;
    uStack_b0 = uStack_1b0;
    uStack_a8 = uStack_1a8;
    FUN_145072400(auStack_98,auStack_198);
    uStack_48 = CONCAT44(uStack_144,uStack_148);
    uStack_38 = uStack_138;
    uStack_58 = uStack_158;
    uStack_50 = uStack_150;
    uStack_40 = uStack_140;
    FUN_14179b2e0(lVar1 + 0x100,*(undefined8 *)(lVar1 + 0x68),&uStack_128,0x28822);
  }
  FUN_1453085a0(lVar1 + 0x100);
  return;
}

