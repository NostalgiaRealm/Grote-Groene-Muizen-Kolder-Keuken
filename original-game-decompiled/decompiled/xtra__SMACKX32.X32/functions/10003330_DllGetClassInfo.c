
/* ==== DllGetClassInfo @ 10003330 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10003330-100033f0
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  int local_8 [2];
  
                    /* 0x3330  4  DllGetClassInfo */
  local_8[0] = 0;
  local_8[1] = 0;
  FUN_100030a0((int *)0x0,FUN_10003230,FUN_100032b0,local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_8[0] * 5 + 5) * 8);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_100030a0((int *)0x0,FUN_10003230,FUN_100032b0,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}


