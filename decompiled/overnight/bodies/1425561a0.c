/* 1425561a0 | Ghidra decompilation */

ulonglong FUN_1425561a0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  ulonglong in_RAX;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 unaff_RDI;
  uint uVar7;
  
  if (param_1 != (longlong *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x22);
    in_RAX = (ulonglong)uVar1;
    if ((uVar1 & 0x20) != 0) {
      *(uint *)(param_1 + 0x22) = uVar1 & 0xfffeffdf | 0x10000;
      uVar1 = *(uint *)(param_1 + 0x22);
      uVar6 = CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
      if ((uVar1 >> 0x11 & 1) == 0) {
        lVar4 = FUN_1403503d0(*(undefined8 *)(*param_1 + 8));
        if (lVar4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar7 = 0;
          *(uint *)(param_1 + 0x22) = uVar1 & 0xfffdfeff | 0x20000;
          do {
            if (9 < uVar7) {
              FUN_14166ac50(param_1);
            }
            uVar5 = *(undefined4 *)(lVar4 + 0x9c);
            cVar3 = FUN_144f8be40(uVar5,0,0);
            if (cVar3 != '\0') {
              FUN_14166ac50(param_1);
              uVar5 = *(undefined4 *)(lVar4 + 0x9c);
            }
            cVar3 = FUN_144e2dfb0(uVar5);
            if (cVar3 != '\0') {
              FUN_14166ac50(param_1);
            }
            lVar2 = param_1[0x1f];
            switch((int)lVar2) {
            case 1:
              FUN_14141c5e0(param_1);
              break;
            case 2:
              FUN_1414c01a0(param_1);
              break;
            case 3:
              FUN_14175ca40(param_1);
              break;
            case 4:
              FUN_140986050(param_1);
              break;
            case 5:
              FUN_1415014f0(param_1);
              break;
            default:
              *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) & 0xbf;
              FUN_14141c660(param_1,0);
              uVar6 = (ulonglong)(*(uint *)(param_1 + 0x22) >> 8 & 1);
              *(uint *)(param_1 + 0x22) = *(uint *)(param_1 + 0x22) & 0xfffdffff;
              goto code_r0x0001408861b2;
            }
            uVar7 = uVar7 + 1;
          } while ((int)lVar2 != (int)param_1[0x1f]);
          *(byte *)((longlong)param_1 + 0x112) = *(byte *)((longlong)param_1 + 0x112) & 0xfd;
        }
      }
code_r0x0001408861b2:
      return uVar6 & 0xffffffff;
    }
  }
  return in_RAX;
}

