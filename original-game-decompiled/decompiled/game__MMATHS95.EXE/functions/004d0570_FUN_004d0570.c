
/* ==== FUN_004d0570 @ 004d0570 ==== 
 * signature: undefined __stdcall FUN_004d0570(int param_1, undefined4 * param_2)
 * body: 004d0570-004d0652
 */

void FUN_004d0570(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint *local_28;
  undefined1 local_24 [6];
  short local_1e;
  short local_1c;
  short sStack_1a;
  
  iVar1 = FUN_004d0080(local_24,param_1,param_2);
  if (iVar1 != 0) {
    FUN_00421c30(&local_1e);
    FUN_004237a0(&local_1e);
    FUN_004156d0((short)_local_1c,local_1e + 0xf);
    FUN_0043b340(local_1c + 0xf,local_1e + 0xf);
    FUN_004156d0((short)_local_1c,sStack_1a + -0x10);
    FUN_0043b340(local_1c + 0xf,sStack_1a + -0x10);
    FUN_004d0210(&local_1e,&local_28);
    FUN_0048c2c0((int *)local_28);
    FUN_0048c0e0(local_28);
    FUN_004d02e0((int)&local_1e,&local_28);
    FUN_0048c2c0((int *)local_28);
    FUN_0048c0e0(local_28);
    FUN_004d0500((int)local_24);
  }
  return;
}


