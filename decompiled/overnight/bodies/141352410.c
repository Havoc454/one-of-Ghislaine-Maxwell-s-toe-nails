/* 141352410 | Ghidra decompilation */

undefined8 FUN_141352410(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x33) {
    if (param_1 < 0xe) {
      switch(param_1) {
      case 2:
      case 3:
      case 4:
      case 9:
        goto LAB_1413524a1;
      default:
        goto LAB_141352434;
      }
    }
    if (param_1 < 0x16) {
      if ((param_1 != 0xe) && (param_1 != 0x15)) {
        return 0;
      }
    }
    else if ((param_1 != 0x16) && (param_1 != 0x31)) {
      return 0;
    }
  }
  else if (param_1 < 0xc4) {
    if (param_1 < 0x48) {
      if ((param_1 != 0x33) && (param_1 != 0x42)) {
        return 0;
      }
    }
    else if ((param_1 != 0x48) && (param_1 != 0x49)) {
      return 0;
    }
  }
  else if (param_1 < 0xe6) {
    if ((param_1 != 0xc4) && (param_1 != 0xda)) {
      return 0;
    }
  }
  else if ((param_1 != 0xe6) && (param_1 != 0x141)) {
    return 0;
  }
LAB_1413524a1:
  uVar1 = 1;
LAB_141352434:
  return uVar1;
}

