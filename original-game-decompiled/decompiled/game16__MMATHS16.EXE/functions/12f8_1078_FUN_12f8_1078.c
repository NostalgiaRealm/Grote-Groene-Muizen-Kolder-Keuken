
/* ==== FUN_12f8_1078 @ 12f8:1078 ==== 
 * signature: undefined __stdcall16far FUN_12f8_1078(void)
 * body: 12f8:1078-12f8:10b7;12f8:10c8-12f8:117a
 */

undefined2 __stdcall16far FUN_12f8_1078(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  char extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar5 = 0x1610;
  uVar3 = 0;
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  if ((*(char *)(iVar2 + 0x10) != '\0') && (*(char *)(iVar2 + 0x11) != -1)) {
    if (*(int *)(iVar2 + 0x124) == *(int *)0xda) {
      switch(*(undefined2 *)0xdc) {
      case 0:
        uVar3 = 0x14;
        break;
      case 1:
        uVar3 = 0x15;
        break;
      case 2:
      case 6:
        uVar3 = 0x16;
        break;
      case 3:
      case 7:
        uVar3 = 0x17;
        break;
      case 4:
      case 5:
        uVar3 = 0x81;
      }
    }
    else {
      uVar4 = *(undefined2 *)((int)*param_2 + 0x124);
      GETDLGCTRLID();
      if (extraout_AH == -3) {
        local_6 = (code *)*(long *)((int)*param_2 + 0x18);
        if (local_6 != (code *)0x0) {
          uVar3 = (*(code *)local_6)((uint *)&UINT_1610_1740,param_1,1,(undefined4 *)param_2,
                                     (int)((ulong)param_2 >> 0x10),
                                     *(undefined1 *)((int)*param_2 + 0x123),uVar4,uVar5);
        }
      }
      else if ((*(long *)((int)*param_2 + 0x18) != 0x10) &&
              (cVar1 = FUN_1028_0e18((int)*param_2 + 8,(int)((ulong)*param_2 >> 0x10),(int)param_1,
                                     (int)((ulong)param_1 >> 0x10)), cVar1 != '\0')) {
        uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar2 = (int)*param_2;
        if ((*(long *)(iVar2 + 0x18) == 1) || (*(long *)(iVar2 + 0x18) == 2)) {
          uVar3 = 0xb;
        }
        else {
          uVar3 = 10;
        }
      }
    }
  }
  return uVar3;
}


