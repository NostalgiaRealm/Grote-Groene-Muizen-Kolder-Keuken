
/* ==== FUN_004f6000 @ 004f6000 ==== 
 * signature: int __stdcall FUN_004f6000(undefined4 * param_1)
 * body: 004f6000-004f6104
 */

int FUN_004f6000(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piStack_2c;
  undefined1 **ppuStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int local_10;
  int iStack_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  piVar1 = (int *)param_1[2];
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    return -0x7ffbffec;
  }
  if (piVar1 == (int *)0x0) {
    return -0x7ffbffec;
  }
  piStack_20 = &local_10;
  uStack_24 = 0;
  ppuStack_28 = (undefined1 **)0x0;
  piStack_2c = (int *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_004fa6e0(param_1,local_10,iStack_c,local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,0,0,&uStack_24);
      if (iVar2 == 0) {
        (**(code **)(*piStack_2c + 8))(piStack_2c);
        if (((*(char *)(param_1 + 10) == '\0') && (piVar1 = param_1 + 9, *piVar1 == 0)) &&
           ((*(byte *)(param_1 + 8) & 1) == 0)) {
          iVar2 = FUN_004f5980(param_1,ppuStack_28,(int *)param_1[3]);
          if (iVar2 == 0) {
            (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,0);
          }
          else {
            *piVar1 = 0;
          }
        }
        piVar1 = (int *)param_1[9];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(piVar1,0,0);
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


