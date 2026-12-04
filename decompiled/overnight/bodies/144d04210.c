/* 144d04210 | Ghidra decompilation */

void thunk_FUN_141a611a0(undefined8 param_1,longlong param_2,uint *param_3,undefined8 param_4,
                        int param_5,byte *param_6)

{
  int *piVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  uint uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  char cStack_88;
  undefined7 uStack_87;
  longlong lStack_80;
  byte bStack_62;
  uint uStack_58;
  
  uStack_a8 = 10;
  if ((*param_3 & 0x1f) == 4) {
    if ((param_5 == 0) || ((*param_6 & 0x1f) == 0)) {
      uVar2 = *(ulonglong *)(param_3 + 4);
code_r0x000141a61249:
      uVar4 = FUN_141a61390(&cStack_88,uVar2);
      lStack_80 = FUN_140ea9560(*(undefined8 *)(*(longlong *)(param_2 + 0x10) + 0x218),&cStack_88,
                                uVar4);
      plVar5 = &lStack_98;
    }
    else {
      FUN_140d5fa90(param_6,&cStack_88,&uStack_a8);
      uVar3 = uStack_a8;
      if (cStack_88 == '\0') {
        return;
      }
      if (uStack_a8 - 0x25 < 0xffffffdd) {
        FUN_1417f52e0(&cStack_88,0x3eb,*(undefined8 *)(*(longlong *)(param_2 + 0x10) + 0x218));
        FUN_1417f52d0(param_2,&cStack_88);
        goto code_r0x000141a612f3;
      }
      uVar2 = *(ulonglong *)(param_3 + 4);
      if (0x7fefffffffffffff < (uVar2 & 0x7fffffffffffffff) || uStack_a8 == 10)
      goto code_r0x000141a61249;
      FUN_140d3fc30(param_3,&cStack_88,&uStack_a4);
      if (cStack_88 != '\x01') {
        return;
      }
      InitObject_VTable_146639910_1445d7d50(&cStack_88,uStack_a4);
      uStack_58 = uStack_58 & 0xffffffe0 | uVar3 & 0x1f;
      bStack_62 = bStack_62 & 0xfe;
      (**(code **)(CONCAT71(uStack_87,cStack_88) + 0x18))(&cStack_88);
      FUN_140b5cd00(&cStack_88,&lStack_98);
      lStack_80 = FUN_140ea9560(*(undefined8 *)(*(longlong *)(param_2 + 0x10) + 0x218),lStack_98,
                                uStack_90);
      plVar5 = &lStack_a0;
    }
    *plVar5 = lStack_80;
    *(int *)(lStack_80 + 0x18) = *(int *)(lStack_80 + 0x18) + 1;
    FUN_1412c7770(param_4);
    piVar1 = (int *)(lStack_80 + 0x18);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 != 0) {
      return;
    }
  }
  else {
    FUN_1417f52e0(&cStack_88,0x3ec,*(undefined8 *)(*(longlong *)(param_2 + 0x10) + 0x218));
    FUN_1445df7b0(param_2,&cStack_88);
code_r0x000141a612f3:
    piVar1 = (int *)(lStack_80 + 0x18);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 != 0) {
      return;
    }
  }
  FUN_140d0a190(lStack_80);
  return;
}

