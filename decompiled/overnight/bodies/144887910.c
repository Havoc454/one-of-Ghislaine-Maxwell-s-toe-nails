/* 144887910 | Ghidra decompilation */

void FUN_144887910(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [24];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  code *pcStack_c8;
  undefined1 auStack_c0 [32];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  code *pcStack_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [72];
  undefined8 uStack_38;
  undefined8 uStack_30;
  code *pcStack_28;
  
  lVar1 = *param_1;
  lVar3 = param_1[2];
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar4 = FUN_1450ab0d0(*(undefined4 *)(lVar2 + 0x9c));
    if (lVar4 != 0) {
      AcquireRecursiveGameLock(0x149f15fa0);
      pcStack_90 = (code *)0x0;
      uStack_a0 = 0;
      uStack_98 = 0;
      pcStack_c8 = (code *)0x0;
      uStack_d8 = 0;
      uStack_d0 = 0;
      pcStack_28 = (code *)0x0;
      uStack_38 = 0;
      uStack_30 = 0;
      FUN_1404dd290(auStack_fc,lVar2,(int)lVar3,0x66532dd,1,
                    *(undefined1 *)(*(longlong *)(lVar1 + 8) + 0xc0),auStack_88,auStack_f8,
                    auStack_c0);
      if (pcStack_28 != (code *)0x0) {
        (*pcStack_28)(auStack_80);
      }
      if (pcStack_c8 != (code *)0x0) {
        (*pcStack_c8)(auStack_f0);
      }
      if (pcStack_90 != (code *)0x0) {
        (*pcStack_90)(auStack_c0);
      }
      FUN_144d9dab0(0x149f15fa0);
    }
  }
  return;
}

