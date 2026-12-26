
/* ==== FUN_1028_0348 @ 1028:0348 ==== 
 * signature: undefined __stdcall16far FUN_1028_0348(void)
 * body: 1028:0348-1028:0418
 */

void __stdcall16far FUN_1028_0348(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 uStack_16;
  int *local_12;
  int *local_e;
  undefined2 local_8;
  undefined2 local_4;
  
  FUN_1020_0e76(&local_1a,unaff_SS);
  iVar3 = 6;
  local_e = (int *)CONCAT22((int)((ulong)param_3 >> 0x10),(int *)((int)param_3 + 0x30));
  local_12 = (int *)CONCAT22((int)((ulong)param_2 >> 0x10),(int *)((int)param_2 + 0x30));
  do {
    local_8 = (undefined2)((ulong)local_e >> 0x10);
    piVar1 = (int *)local_e;
    local_4 = (undefined2)((ulong)local_12 >> 0x10);
    piVar2 = (int *)local_12;
    if (((((*local_12 != *local_e) || (*(long *)(piVar2 + 6) != *(long *)(piVar1 + 6))) ||
         (piVar2[1] != piVar1[1])) ||
        ((piVar2[2] != piVar1[2] || (*(long *)(piVar2 + 8) != *(long *)(piVar1 + 8))))) ||
       ((piVar2[5] != piVar1[5] ||
        ((*(char *)((int)piVar2 + 0x15) != *(char *)((int)piVar1 + 0x15) ||
         (((*(byte *)(piVar2 + 0xb) ^ *(byte *)(piVar1 + 0xb)) & 0x7f) != 0)))))) {
      FUN_1020_0e90(iVar3,&local_1a,unaff_SS);
    }
    local_e = (int *)CONCAT22(local_e._2_2_,(int *)local_e + 0xc);
    local_12 = (int *)CONCAT22(local_12._2_2_,(int *)local_12 + 0xc);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x36);
  *param_1 = local_1a;
  ((undefined4 *)param_1)[1] = uStack_16;
  return;
}


