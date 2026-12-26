
/* ==== FUN_14f8_3d70 @ 14f8:3d70 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3d70(void)
 * body: 14f8:3d70-14f8:3d95;14f8:3da8-14f8:3dfc;14f8:3dfe-14f8:3e28;14f8:3e2a-14f8:3ea7
 */

int __stdcall16far FUN_14f8_3d70(undefined2 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((undefined2 *)param_1)[1] == 0) {
    switch(*param_1) {
    case 1:
      iVar2 = FUN_14f8_39f4();
      break;
    default:
      goto switchD_14f8_3d91_caseD_2;
    case 4:
      iVar2 = FUN_14f8_39f4();
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_14f8_3a6c(*(undefined4 *)((undefined2 *)param_1 + 2),(undefined2)param_2,
                            param_2._2_2_);
      return iVar2;
    case 5:
      iVar2 = FUN_14f8_39f4();
      break;
    case 6:
      iVar2 = FUN_14f8_3c70(*(undefined4 *)((undefined2 *)param_1 + 2),param_2);
      return iVar2;
    case 8:
      iVar2 = FUN_14f8_39f4();
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_1158_12c8();
      iVar2 = FUN_14f8_3a28();
      return iVar2;
    case 9:
      iVar2 = FUN_14f8_39f4();
      if (iVar2 == 0) {
        puVar1 = (undefined4 *)**(undefined4 **)((undefined2 *)param_1 + 2);
        iVar2 = FUN_14f8_3b30(*puVar1,((undefined4 *)puVar1)[1],(undefined2)param_2,param_2._2_2_);
        return iVar2;
      }
      return iVar2;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_14f8_3bc6(*(undefined4 *)((undefined2 *)param_1 + 2),(undefined2)param_2,
                          param_2._2_2_);
    return iVar2;
  }
switchD_14f8_3d91_caseD_2:
  iVar2 = FUN_14f8_39f4();
  return iVar2;
}


