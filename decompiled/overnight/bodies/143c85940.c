/* 143c85940 | Ghidra decompilation */

void FUN_143c85940(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined1 extraout_var [56];
  undefined1 auVar3 [64];
  undefined1 auVar4 [16];
  undefined1 auVar5 [64];
  undefined1 auStack_88 [128];
  
  if (param_1[9] == 0) {
    auVar4 = ZEXT816(0);
  }
  else {
    auVar4 = ZEXT416(*(uint *)(param_1[9] + 0x1c0));
  }
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    auVar5 = ZEXT1664(auVar4);
    uVar2 = FUN_143c85a50(param_1,(int)param_1[5],auVar4._0_8_);
    *(undefined4 *)(param_1 + 6) = uVar2;
    auVar3._0_8_ = (**(code **)(*(longlong *)param_1[1] + 0x20))();
    auVar3._8_56_ = extraout_var;
    auVar4 = vcmpss_avx(ZEXT816(0),auVar3._0_16_,1);
    uVar2 = JumpTo_143c85b00_143c85af0
                      (*(undefined4 *)((longlong)param_1 + 0xc4),param_1[0x19],
                       (float)(auVar4._0_4_ & (uint)(auVar5._0_4_ / (float)auVar3._0_8_)) +
                       *(float *)(param_1 + 5));
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
    lVar1 = *(longlong *)(*param_1 + 0x50);
    if (lVar1 != 0) {
      FUN_144e4df70(lVar1 + 0x18 + (ulonglong)*(uint *)(lVar1 + 0x10) * 0x30,(int)param_1[4],
                    auStack_88 + 0x80,*(float *)(param_1 + 6) * *(float *)((longlong)param_1 + 0x2c)
                   );
      return;
    }
  }
  return;
}

