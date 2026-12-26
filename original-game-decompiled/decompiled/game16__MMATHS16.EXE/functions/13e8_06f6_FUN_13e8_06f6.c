
/* ==== FUN_13e8_06f6 @ 13e8:06f6 ==== 
 * signature: undefined __stdcall16far FUN_13e8_06f6(void)
 * body: 13e8:06f6-13e8:0786;13e8:0788-13e8:0794;13e8:0796-13e8:07d2;13e8:07d4-13e8:07e0;13e8:07e2-13e8:0888
 */

long __stdcall16far FUN_13e8_06f6(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 local_e [2];
  undefined1 *local_a;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  uVar2 = *(undefined4 *)(piVar4 + 2);
  local_a = &stack0x0008;
  iVar1 = *param_1;
  if (piVar4[1] == 0) {
    if (iVar1 == 0x55) {
      if (*(long *)(piVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(local_e,unaff_SS,uVar2);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1558_08f6();
        return 0;
      }
      cVar3 = FUN_1558_095e(&stack0x0008,unaff_SS);
    }
    else if (iVar1 == 0x65) {
      if (*(long *)(piVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(local_e,unaff_SS,uVar2);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1558_09ba();
        return 0;
      }
      cVar3 = FUN_1558_09d4(&stack0x0008,unaff_SS);
    }
    else if (iVar1 == 0xac) {
      if (*(long *)(piVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(local_e,unaff_SS,uVar2);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1558_088e();
        return 0;
      }
      cVar3 = FUN_1558_08a6(&stack0x0008,unaff_SS);
    }
    else {
      if (iVar1 != 0x1eb) goto LAB_13e8_0735;
      if (*(long *)(piVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(local_e,unaff_SS,uVar2);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1558_08ba();
        return 0;
      }
      cVar3 = FUN_1558_08da(&stack0x0008,unaff_SS);
    }
    lVar6 = FUN_11f8_1000(uVar2,(int)cVar3,(int)cVar3 >> 0xf);
  }
  else {
LAB_13e8_0735:
    lVar6 = FUN_14f0_0020(*(undefined4 *)param_1,0x800407d5);
  }
  return lVar6;
}


