
/* ==== FUN_1018_033e @ 1018:033e ==== 
 * signature: undefined __stdcall16far FUN_1018_033e(void)
 * body: 1018:033e-1018:036c;1018:036e-1018:0398
 */

undefined2 __stdcall16far FUN_1018_033e(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [6];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_1610_2d9a;
  if (((DAT_1610_2e0e == '\0') || (1 < *(int *)((int)*DAT_1610_2a18 + 4))) ||
     ((int)DAT_1610_2d9a < 2)) {
    local_6 = 0;
  }
  else {
    local_6 = 1;
  }
  *param_2 = *param_2 & DAT_1610_2d9a;
  puVar1 = (undefined4 *)FUN_1018_02d0(local_c,*param_2);
  *param_1 = *puVar1;
  *(undefined2 *)((undefined4 *)param_1 + 1) = *(undefined2 *)(puVar1 + 1);
  return local_6;
}


