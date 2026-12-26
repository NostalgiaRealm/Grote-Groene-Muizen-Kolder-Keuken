
/* ==== FUN_13e8_1a44 @ 13e8:1a44 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1a44(void)
 * body: 13e8:1a44-13e8:1ada;13e8:1adc-13e8:1b24;13e8:1b26-13e8:1b88;13e8:1b8a-13e8:1ba2;13e8:1ba4-13e8:1bbf
 */

void __stdcall16far FUN_13e8_1a44(undefined4 *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 unaff_SS;
  
  uVar1 = *(uint *)((undefined4 *)param_1 + 2);
  if (uVar1 == 0x1f) {
    FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    return;
  }
  if (0x1f < uVar1) goto LAB_13e8_1aa6;
  cVar5 = (char)uVar1;
  if (cVar5 != '\x0e') {
    if ('\x0e' < cVar5) {
      if (cVar5 == '\x0f') {
        uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 10);
        uVar3 = *(undefined2 *)((undefined4 *)param_1 + 3);
        puVar6 = (undefined4 *)FUN_1010_0000();
        uVar4 = *puVar6;
        FUN_1050_0078(param_1);
        FUN_13e8_18d6(uVar4,uVar2,uVar3,param_1);
        return;
      }
      if (cVar5 == '\x10') {
        FUN_1050_0078((undefined4 *)param_1,param_1._2_2_);
        FUN_13e8_1962(param_1);
        return;
      }
      if (cVar5 == '\x11') {
        FUN_13e8_19d8((undefined4 *)param_1,param_1._2_2_);
        return;
      }
      if (cVar5 == '\x1a') {
        *(uint *)((int)(undefined4 *)param_1 + 0x1a) =
             (uint)(*(long *)((int)(undefined4 *)param_1 + 10) == 1);
        *(undefined2 *)((undefined4 *)param_1 + 7) = 0;
        return;
      }
      goto LAB_13e8_1aa6;
    }
    if (cVar5 != '\0') {
      if (cVar5 == '\x04') {
        FUN_1050_0078((undefined4 *)param_1,param_1._2_2_);
        if (*(long *)((int)*param_1 + 0x38) != 0) {
          return;
        }
        FUN_13e8_1862(*(undefined4 *)((int)(undefined4 *)param_1 + 10),(undefined4 *)param_1,
                      param_1._2_2_);
        return;
      }
      if (cVar5 == '\n') {
        *(undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 10) = 0x42495444;
        iVar7 = 1;
        if (*(long *)((int)(undefined4 *)param_1 + 0x16) == 0) {
          *(undefined4 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 10) + 4) = 0x4f4c4544;
          iVar7 = 2;
        }
        *(undefined4 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 10) + iVar7 * 4) = 0;
        return;
      }
      if (cVar5 == '\f') {
        FUN_13e8_194a(*param_1);
      }
      goto LAB_13e8_1aa6;
    }
  }
  *(undefined4 *)((int)*param_1 + 0x38) = 0;
  *(undefined4 *)((int)*param_1 + 0x3c) = 0;
LAB_13e8_1aa6:
  FUN_1050_0078(param_1);
  return;
}


