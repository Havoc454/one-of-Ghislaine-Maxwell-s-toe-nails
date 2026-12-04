/* 144786780 | Ghidra decompilation */

void FUN_144786780(longlong *param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong lVar6;
  float fVar7;
  char acStack_e0 [4];
  float fStack_dc;
  undefined8 auStack_d8 [2];
  undefined8 uStack_c8;
  longlong lStack_80;
  longlong *plStack_78;
  uint uStack_70;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  char cStack_3b;
  
  uVar2 = *(undefined8 *)(*param_1 + 0x28);
  lVar3 = *(longlong *)(*param_1 + 0xd0);
  if (lVar3 == 0) {
    return;
  }
  uVar5 = FUN_144e37510(lVar3);
  uStack_c8 = 8;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  lStack_80 = 0;
  plStack_78 = (longlong *)0x0;
  uStack_58 = 0xffffffff;
  uStack_50 = 0;
  auStack_d8[0] = uVar2;
  FUN_144f03b10(auStack_d8,uVar5,0xffffffff,0,0);
  if (cStack_3b == '\0') {
    fVar7 = 1.0;
    do {
      while (FUN_144f033e0(lVar3,acStack_e0,&lStack_80), acStack_e0[0] == '\x01') {
        if (((fStack_dc != fVar7) || (NAN(fStack_dc) || NAN(fVar7))) && ((char)uStack_64 == '\x1a'))
        {
          if (uStack_64._1_1_ == '\0') {
            uVar1 = *(ushort *)(*(longlong **)(lStack_80 + 0x10) + 2);
            if (uVar1 != 0) {
              lVar4 = **(longlong **)(lStack_80 + 0x10);
              lVar6 = 0;
              do {
                *(float *)(lVar4 + 0x10 + lVar6) = fStack_dc * *(float *)(lVar4 + 0x10 + lVar6);
                lVar6 = lVar6 + 0x20;
              } while ((ulonglong)uVar1 * 0x20 != lVar6);
            }
          }
          else {
            *(float *)(*plStack_78 + 0x10 + (ulonglong)uStack_70 * 0x20) =
                 fStack_dc * *(float *)(*plStack_78 + 0x10 + (ulonglong)uStack_70 * 0x20);
          }
        }
        FUN_144f034f0(auStack_d8);
        if (cStack_3b != '\0') {
          return;
        }
      }
      FUN_144f041c0(auStack_d8);
    } while (cStack_3b == '\0');
  }
  return;
}

