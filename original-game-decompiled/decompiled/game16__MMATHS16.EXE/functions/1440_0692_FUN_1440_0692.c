
/* ==== FUN_1440_0692 @ 1440:0692 ==== 
 * signature: undefined __stdcall16far FUN_1440_0692(void)
 * body: 1440:0692-1440:06cf;1440:06e2-1440:0754;1440:0756-1440:0768;1440:076a-1440:078a;1440:078c-1440:079d
 */

long __stdcall16far
FUN_1440_0692(undefined2 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  undefined1 local_16 [16];
  undefined4 local_6;
  
  lVar5 = *(long *)((int)*param_3 + 0x36);
  if ((lVar5 == 0) || (param_2 != 0)) goto switchD_1440_06cb_caseD_7;
  local_6._0_2_ = (undefined2)lVar5;
  local_6._2_2_ = (undefined2)((ulong)lVar5 >> 0x10);
  uVar4 = local_6._2_2_;
  local_6 = lVar5;
  switch(param_1) {
  case 0:
    uVar2 = (undefined2)local_6;
    uVar4 = FUN_1008_689a(uVar2,uVar4,local_16);
    break;
  case 1:
    if (*(long *)((int)*param_3 + 0x3a) != 0) {
      local_6 = 0;
      uVar1 = *(undefined4 *)((int)*param_3 + 0x3a);
      FUN_1008_6a8c((int)uVar1,(int)((ulong)uVar1 >> 0x10),0x2a,&local_6);
      return local_6;
    }
  default:
switchD_1440_06cb_caseD_7:
    iVar3 = 0;
LAB_1440_06b1:
    return (long)iVar3;
  case 2:
    uVar2 = (undefined2)local_6;
    lVar5 = FUN_1440_143a(uVar2,uVar4,param_3,param_4);
    return lVar5;
  case 3:
    uVar2 = (undefined2)local_6;
    lVar5 = FUN_1440_1500(uVar2,uVar4,param_3,param_4);
    return lVar5;
  case 4:
    iVar3 = FUN_1440_1ea6(param_3,param_4);
    goto LAB_1440_06b1;
  case 5:
    uVar2 = (undefined2)local_6;
    uVar4 = FUN_1008_6732(uVar2,uVar4,uVar2,uVar4);
    break;
  case 6:
    return lVar5;
  case 8:
    uVar4 = FUN_1008_68ea(lVar5);
    return CONCAT22(param_2,uVar4);
  }
  lVar5 = FUN_1440_13e2(uVar4,param_2,lVar5);
  return lVar5;
}


