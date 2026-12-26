
/* ==== FUN_1218_0158 @ 1218:0158 ==== 
 * signature: undefined __stdcall16far FUN_1218_0158(void)
 * body: 1218:0158-1218:017c;1218:017e-1218:01b0;1218:01b2-1218:01f2;1218:01f4-1218:022e
 */

undefined2 __stdcall16far
FUN_1218_0158(undefined2 *param_1,int *param_2,long *param_3,undefined2 param_4,long param_5,
             int param_6,int param_7)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long *plVar3;
  long local_12;
  long local_e;
  long local_a;
  long *local_6;
  
  if (param_7 == 6) {
    *param_1 = 1;
    uVar2 = FUN_10d8_0108((int *)param_2,(int)((ulong)param_2 >> 0x10));
    return uVar2;
  }
  iVar1 = *param_2;
  local_a = (long)iVar1;
  *param_1 = 2;
  local_6 = (long *)FUN_10c0_0a72(1,iVar1,iVar1 >> 0xf,param_7);
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_6 != (long *)0x0) {
    local_12 = *local_6;
    local_e = ((long *)local_6)[1];
    if ((param_6 != 0x10) || (param_5 != 0)) {
      if (local_12 != 1) {
        FUN_10a8_19bc(&local_12,unaff_SS);
        plVar3 = (long *)FUN_10c0_0a72(0,(int)local_a,(int)((ulong)local_a >> 0x10),param_7);
        *plVar3 = local_12;
        ((long *)plVar3)[1] = local_e;
      }
      return (undefined2)local_e;
    }
    *local_6 = *param_3;
    ((long *)local_6)[1] = param_3[1];
    FUN_1058_0a96((int)local_12,(int)((ulong)local_12 >> 0x10),(int)local_e,
                  (int)((ulong)local_e >> 0x10));
  }
  return 0;
}


