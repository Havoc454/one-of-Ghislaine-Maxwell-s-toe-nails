/* 144e9b230 | Ghidra decompilation */

ulonglong FUN_144e9b230(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined8 unaff_RSI;
  undefined1 auVar5 [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if ((code *)*param_1 != FUN_144e9b250) {
                    /* WARNING: Could not recover jumptable at 0x000144e9b24a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)*param_1)(param_2);
    return uVar3;
  }
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if ((*(byte *)(param_2 + 0xb0) & 1) == 0) {
    cVar1 = *(char *)(param_2 + 0x30);
    if (cVar1 == '\x02') {
      lVar2 = FUN_144db6340(*(undefined4 *)(param_2 + 0x9c));
      if ((lVar2 != 0) && ((*(byte *)(lVar2 + 0x6a0) & 0xc) == 0)) {
        uVar3 = (ulonglong)(*(byte *)(lVar2 + 0x6a4) & 1);
      }
    }
    else if (cVar1 == '\x03') {
      lVar2 = FUN_144e59150(*(undefined4 *)(param_2 + 0x9c));
      if (lVar2 != 0) {
        uStack_18 = *(undefined8 *)(lVar2 + 0x10);
        uStack_10 = 0;
        uVar3 = FUN_144e591a0(&uStack_18);
        return uVar3;
      }
    }
    else if (cVar1 == '\x04') {
      lVar2 = FUN_1450449c0(*(undefined4 *)(param_2 + 0x9c));
      if (lVar2 != 0) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulonglong *)(lVar2 + 0x10);
        auVar5 = vpmovzxdq_avx(auVar5);
        auVar5 = vpsllq_avx(auVar5,0x3f);
        uVar4 = vmovmskpd_avx(auVar5);
        uVar3 = (ulonglong)uVar4;
        if ((uVar4 & 2) != 0) {
          uVar3 = CONCAT71((uint7)(uint3)(uVar4 >> 8),1);
        }
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3 & 0xffffff01;
}

