/* 144f5bae0 | Ghidra decompilation */

void thunk_FUN_144f5baf0(longlong param_1,undefined4 param_2,longlong *param_3)

{
  char cVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lStack_118;
  code *pcStack_110;
  code *pcStack_108;
  code *pcStack_100;
  longlong lStack_f8;
  code *pcStack_f0;
  code *pcStack_e8;
  code *pcStack_e0;
  longlong lStack_d8;
  code *pcStack_d0;
  code *pcStack_c8;
  code *pcStack_c0;
  longlong lStack_b8;
  code *pcStack_b0;
  code *pcStack_a8;
  code *pcStack_a0;
  longlong lStack_98;
  code *pcStack_90;
  code *pcStack_88;
  code *pcStack_80;
  longlong lStack_78;
  code *pcStack_70;
  code *pcStack_68;
  code *pcStack_60;
  longlong lStack_58;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  longlong lStack_38;
  code *pcStack_30;
  code *pcStack_28;
  code *pcStack_20;
  
  cVar1 = (**(code **)(param_1 + 0x50))(param_1 + 0xfU & 0xfffffffffffffff0);
  if (cVar1 != '\0') {
    return;
  }
  switch(param_2) {
  case 0:
    FUN_144f5baf0(param_1,1,param_3[1]);
    goto code_r0x000144f5bbca;
  case 1:
    pcStack_50 = thunk_FUN_144f5baf0;
    pcStack_48 = FUN_144375890;
    pcStack_40 = FUN_144375920;
    pcVar2 = *(code **)*param_3;
    lStack_58 = param_1;
    if (pcVar2 == FUN_1420cb180) {
      FUN_144f5baf0(param_1,2,param_3[4]);
      FUN_144f5baf0(param_1,5,param_3[3]);
      goto code_r0x000144f5bbca;
    }
    if (pcVar2 == FUN_1420cb1e0) {
      FUN_144f5baf0(param_1,3,param_3[4]);
      FUN_144f5baf0(param_1,6,param_3[3]);
      goto code_r0x000144f5bbca;
    }
    plVar3 = &lStack_58;
    break;
  case 2:
    pcStack_90 = thunk_FUN_144f5baf0;
    pcStack_88 = FUN_144375890;
    pcStack_80 = FUN_144375920;
    pcVar2 = *(code **)(*param_3 + 8);
    lStack_98 = param_1;
    if (pcVar2 == FUN_144f5c0c0) {
      FUN_144f5c0c0(param_3,&lStack_98);
      goto code_r0x000144f5bbca;
    }
    plVar3 = &lStack_98;
    if (pcVar2 == FUN_1400c3910) {
      FUN_1400c3910(param_3,plVar3);
      goto code_r0x000144f5bbca;
    }
    break;
  case 3:
    pcStack_b0 = thunk_FUN_144f5baf0;
    pcStack_a8 = FUN_144375890;
    pcStack_a0 = FUN_144375920;
    pcVar2 = *(code **)(*param_3 + 8);
    lStack_b8 = param_1;
    if (pcVar2 == FUN_144f5c080) {
      FUN_144f5c080(param_3,&lStack_b8);
      goto code_r0x000144f5bbca;
    }
    plVar3 = &lStack_b8;
    if (pcVar2 == FUN_1400c3a60) {
      FUN_1400c3a60(param_3,plVar3);
      goto code_r0x000144f5bbca;
    }
    break;
  case 4:
    pcStack_30 = thunk_FUN_144f5baf0;
    pcStack_28 = FUN_144375890;
    pcStack_20 = FUN_144375920;
    lStack_38 = param_1;
    (**(code **)(*param_3 + 8))(param_3);
    goto code_r0x000144f5bbca;
  case 5:
    pcStack_f0 = thunk_FUN_144f5baf0;
    pcStack_e8 = FUN_144375890;
    pcStack_e0 = FUN_144375920;
    pcVar2 = *(code **)(*param_3 + 8);
    lStack_f8 = param_1;
    if (pcVar2 == FUN_144f5bfc0) {
      FUN_144f5bfc0(param_3,&lStack_f8);
      goto code_r0x000144f5bbca;
    }
    if (pcVar2 == FUN_1400c3990) {
      FUN_1400c3990(param_3,&lStack_f8);
      goto code_r0x000144f5bbca;
    }
    plVar3 = &lStack_f8;
    if (pcVar2 == FUN_1400c3a00) {
      FUN_1400c3a00(param_3,plVar3);
      goto code_r0x000144f5bbca;
    }
    break;
  case 6:
    pcStack_110 = thunk_FUN_144f5baf0;
    pcStack_108 = FUN_144375890;
    pcStack_100 = FUN_144375920;
    pcVar2 = *(code **)(*param_3 + 8);
    lStack_118 = param_1;
    if (pcVar2 == FUN_144f5bfc0) {
      FUN_144f5bfc0(param_3,&lStack_118);
      goto code_r0x000144f5bbca;
    }
    if (pcVar2 == FUN_1400c37e0) {
      FUN_1400c37e0(param_3,&lStack_118);
      goto code_r0x000144f5bbca;
    }
    plVar3 = &lStack_118;
    if (pcVar2 == FUN_1400c38b0) {
      FUN_1400c38b0(param_3,plVar3);
      goto code_r0x000144f5bbca;
    }
    break;
  case 7:
    pcStack_d0 = thunk_FUN_144f5baf0;
    pcStack_c8 = FUN_144375890;
    pcStack_c0 = FUN_144375920;
    pcVar2 = *(code **)(*param_3 + 8);
    lStack_d8 = param_1;
    if (pcVar2 == FUN_144f5c000) {
      FUN_144f5c000(param_3,&lStack_d8);
      goto code_r0x000144f5bbca;
    }
    plVar3 = &lStack_d8;
    if (pcVar2 == FUN_144f5c150) {
      FUN_144f5c150(param_3,plVar3);
      goto code_r0x000144f5bbca;
    }
    break;
  case 8:
    pcStack_70 = thunk_FUN_144f5baf0;
    pcStack_68 = FUN_144375890;
    pcStack_60 = FUN_144375920;
    pcVar2 = *(code **)*param_3;
    lStack_78 = param_1;
    if (pcVar2 == NoOp_144e89130) goto code_r0x000144f5bbca;
    plVar3 = &lStack_78;
    break;
  case 9:
    FUN_1400c3880(*param_3,param_1,thunk_FUN_144f5baf0);
  default:
    goto code_r0x000144f5bbca;
  }
  (*pcVar2)(param_3,plVar3);
code_r0x000144f5bbca:
  if (*(code **)(param_1 + 0xb8) != NoOp_145955790) {
    (**(code **)(param_1 + 0xb8))(param_1 + 0x77U & 0xfffffffffffffff0,param_2,param_3);
  }
  return;
}

