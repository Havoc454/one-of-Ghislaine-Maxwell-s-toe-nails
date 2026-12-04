/* 143d7cfb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d7cfb0(uint *param_1)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong unaff_GS_OFFSET;
  
  uVar3 = *(uint *)(lRam000000014ab433a0 + (ulonglong)*param_1 * 4);
  FUN_144fab4b0(0x8000);
  uVar5 = (ulonglong)uVar3;
  lVar2 = (longlong)_DAT_14a210d10 * 0x548 + 0x1497e0060 +
          (ulonglong)*(uint *)(uVar5 * 4 + 0x14ab43258) * 0x18;
  iVar4 = *(int *)(*(longlong *)(lVar2 + 0x10) + 8);
  switch(iVar4) {
  case 0x12:
    FUN_1425fd400(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x13:
    FUN_142601a20(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x14:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    break;
  case 0x15:
    FUN_1425fc3d0(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x16:
    FUN_1425fade0(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x23:
    FUN_1425f7910(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x29:
    FUN_1425fea20(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x2a:
    FUN_1426015d0(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x2b:
    FUN_1425fdc20(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x2c:
    FUN_142600160(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x2d:
    FUN_142601840(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x2e:
    FUN_142602550(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  case 0x2f:
    FUN_1426029f0(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    break;
  default:
    if (iVar4 == 0x3c) {
      FUN_142600960(lVar2,*(undefined8 *)(uVar5 * 8 + 0x14ab43090));
    }
  }
  puVar1 = (uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8);
  *puVar1 = *puVar1 & 0xffff7fff;
  return;
}

