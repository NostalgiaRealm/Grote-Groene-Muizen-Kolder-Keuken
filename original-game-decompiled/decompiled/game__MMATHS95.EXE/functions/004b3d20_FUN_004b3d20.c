
/* ==== FUN_004b3d20 @ 004b3d20 ==== 
 * signature: int __stdcall FUN_004b3d20(short * param_1)
 * body: 004b3d20-004b3d71
 */

int FUN_004b3d20(short *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  iVar2 = 0;
  if ((*param_1 != -1) || (0 < param_1[1])) {
    bVar1 = FUN_00407b20(*(undefined4 *)param_1,4);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar2 = -0x7ffbffff;
    }
  }
  if (iVar2 == 0) {
    if ((*param_1 == -1) && (param_1[1] < 1)) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 *)(DAT_005125f0 + 0x56) = *(undefined4 *)param_1;
  }
  return iVar2;
}


