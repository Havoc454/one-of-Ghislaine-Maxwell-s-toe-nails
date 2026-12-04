/* 140221a20 | Ghidra decompilation */

void FUN_140221a20(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 uVar6;
  
  if (*(char *)*param_1 != '\0') {
    return;
  }
  lVar1 = param_1[1];
  *(undefined4 *)(lVar1 + 0x100) = 0;
  lVar3 = FUN_144da31b0(lVar1 + 0x68);
  if (lVar3 != 0) {
    FUN_1409519a0(lVar3,0,0xebb83c1d);
  }
  lVar3 = FUN_1451dc190(*(undefined8 *)(lVar1 + 0x70));
  if (lVar3 != 0) {
    FUN_140d87a10(lVar3,0);
  }
  if (2 < *(int *)(lVar1 + 0xdc) + 2U) {
    plVar4 = (longlong *)
             FUN_144e65df0(*(undefined8 *)(*(longlong *)(lVar1 + 0x40) + 0xe0),
                           *(undefined4 *)(*(longlong *)(lVar1 + 0x40) + 0x120));
    if (plVar4 != (longlong *)0x0) {
      plVar5 = (longlong *)(**(code **)(*plVar4 + 0x160))(plVar4);
      if (plVar5 != (longlong *)0x0) {
        uVar6 = (**(code **)(*plVar5 + 0x160))(plVar5);
        lVar3 = FUN_144dd9c70(uVar6,0x461e92af);
        if (lVar3 != 0) {
          FUN_14242a170(lVar3,*(undefined4 *)(lVar1 + 0xdc));
        }
      }
      lVar3 = FUN_1453df200((char)plVar4[6]);
      if ((lVar3 != 0) && (lRam0000000149fd6820 != 0)) {
        FUN_141307e40(lRam0000000149fd6820,plVar4);
      }
    }
  }
  if (*(longlong *)(lVar1 + 0x40) != 0) {
    FUN_140892620(lVar1);
    *(undefined8 *)(lVar1 + 0x40) = 0;
  }
  if (*(longlong *)(lVar1 + 0x48) != 0) {
    FUN_1404a7ed0();
    *(undefined8 *)(lVar1 + 0x48) = 0;
  }
  if (*(longlong *)(lVar1 + 0x50) != 0) {
    FUN_140892570();
    *(undefined8 *)(lVar1 + 0x50) = 0;
  }
  lVar3 = *(longlong *)(lVar1 + 0x60);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x388) == 3) {
      FUN_140222bb0(lVar3,0,0);
    }
    else if (*(int *)(lVar3 + 0x388) == 6) {
      FUN_1402626c0();
      puVar2 = *(undefined8 **)(lVar1 + 0x60);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
    }
  }
  *(undefined8 *)(lVar1 + 0x60) = 0;
  FUN_1408924e0(lVar1);
  *(undefined8 *)(lVar1 + 0xd0) = 0xffffffff00000000;
  *(undefined8 *)(lVar1 + 0xd8) = 0xffffffffffffffff;
  *(undefined1 *)(lVar1 + 0x108) = 0;
  *(undefined1 *)(lVar1 + 0x10d) = 0;
  *(undefined4 *)(lVar1 + 0xb0) = 0x1ffff;
  *(undefined8 *)(lVar1 + 0x58) = 0;
  return;
}

