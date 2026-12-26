
/* ==== FUN_13e8_1540 @ 13e8:1540 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1540(void)
 * body: 13e8:1540-13e8:15fe
 */

long __stdcall16far FUN_13e8_1540(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 uVar4;
  undefined4 local_12;
  undefined4 *local_e;
  
  iVar1 = param_1[2];
  iVar2 = param_1[3];
  local_e = &param_3;
  lVar3 = FUN_13f8_06be(param_1,param_2,param_3);
  if (lVar3 == -0x7ffbf82b) {
    if (*param_1 == 0x226 && param_1[1] == 0) {
      if (*(long *)(param_1 + 4) == 0) {
        uVar4 = FUN_1558_0bae(&param_3,unaff_SS);
        lVar3 = FUN_14f0_0354(iVar1,iVar2,uVar4);
      }
      else {
        lVar3 = FUN_14f0_009e(&local_12,unaff_SS,iVar1,iVar2);
        if (lVar3 == 0) {
          FUN_1558_0bf2(local_12,&param_3,unaff_SS);
        }
      }
    }
    else {
      lVar3 = FUN_14f0_0020(*param_1,param_1[1],0x800407d5);
    }
  }
  return lVar3;
}


