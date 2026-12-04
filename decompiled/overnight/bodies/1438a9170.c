/* 1438a9170 | Ghidra decompilation */

void FUN_1438a9170(longlong *param_1)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined7 uVar7;
  undefined4 uVar8;
  
  lVar4 = *param_1;
  if ((*(uint *)(lVar4 + 0xe8) & 0x3c0000) != 0x140000) {
    return;
  }
  uVar5 = *(uint *)(lVar4 + 0xe8);
  if ((uVar5 >> 0x12 & 0xf) != 3) {
    uVar5 = uVar5 & 0xfc03ffff | 0xc0000 | (uVar5 & 0x3c0000) << 4;
    uVar6 = (ulonglong)uVar5;
    *(uint *)(lVar4 + 0xe8) = uVar5;
    lVar3 = JumpTo_144fe4780_144fe4680(lVar4);
    if (lVar3 == 0) {
      cVar2 = '\0';
    }
    else {
      cVar2 = FUN_144e59120(*(undefined4 *)(lVar3 + 0x9c));
    }
    uVar8 = *(undefined4 *)(lVar4 + 0x9c);
    cVar1 = FUN_144e59120(uVar8);
    if ((cVar2 == '\0') && (cVar1 == '\0')) {
      lVar3 = FUN_1404dd490(uVar8);
      if (lVar3 != 0) {
        FUN_140cdd680(*(undefined8 *)(lVar3 + 0x18));
        uVar8 = *(undefined4 *)(lVar4 + 0x9c);
      }
      lVar4 = FUN_140512920(uVar8);
      if (lVar4 != 0) {
        lVar3 = FUN_144ef6280(*(undefined4 *)
                               ((*(ulonglong *)(lVar4 + 8) & 0xfffffffffffffff0) + 0x9c));
        uVar7 = (undefined7)(uVar6 >> 8);
        if (lVar3 == 0) {
          uVar8 = (undefined4)CONCAT71(uVar7,1);
        }
        else if ((*(byte *)(lVar3 + 0x3c) & 1) == 0) {
          uVar8 = (undefined4)CONCAT71(uVar7,(*(byte *)(lVar3 + 200) & 1) == 0);
        }
        else {
          uVar8 = 0;
        }
                    /* WARNING: Could not recover jumptable at 0x0001408a04f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(longlong *)(lVar4 + 0xd30) + 0x18))
                  ((longlong *)(lVar4 + 0xd30),*(ulonglong *)(lVar4 + 8) & 0xfffffffffffffff0,uVar8,
                   0);
        return;
      }
    }
  }
  return;
}

