
/* ==== FUN_004b8050 @ 004b8050 ==== 
 * signature: undefined1 __stdcall FUN_004b8050(undefined4 * param_1, int * param_2)
 * body: 004b8050-004b80c1
 */

undefined1 FUN_004b8050(undefined4 *param_1,int *param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = (ushort)*param_1;
  uVar2 = 0;
  local_6 = (undefined2)param_1[1];
  local_4 = (undefined2)param_1[2];
  local_2 = (undefined2)param_1[3];
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_004016d0(&local_8);
    if ((char)uVar1 == '\0') {
      if (((*(byte *)(*param_2 + 1) & 0x40) == 0) &&
         ((*(byte *)(param_2[4] + 0x1455 + *(short *)((int)param_2 + 0x1a) * 0xc) & 0x80) == 0)) {
        FUN_00406e00(&local_8);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


