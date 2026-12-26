
/* ==== FUN_13f8_0000 @ 13f8:0000 ==== 
 * signature: undefined __stdcall16far FUN_13f8_0000(void)
 * body: 13f8:0000-13f8:00aa;13f8:00ac-13f8:012c
 */

undefined4 * __stdcall16far FUN_13f8_0000(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_1e;
  undefined4 *local_1a;
  undefined4 *local_16;
  undefined2 local_10;
  long local_e;
  long local_a;
  undefined2 local_4;
  
                    /* Segment:    128
                       Offset:     00172b80
                       Length:     159a
                       Min Alloc:  159b
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x3e);
  local_10 = *(undefined2 *)(iVar3 + 0x40);
  local_a = FUN_1018_045e(puVar1,local_10);
  local_1e = (undefined4 *)CONCAT22(param_2,param_1);
  FUN_10a8_1966(param_1,param_2,(long)*(int *)((int)*param_1 + 0x3c),0);
  local_1a = (undefined4 *)FUN_1378_2b4a(local_1e);
  local_e = FUN_1018_045e(local_1a);
  local_16 = (undefined4 *)FUN_1078_14be(local_e + local_a + 0xc);
  DAT_1610_2d6a = DAT_1610_143e;
  cVar2 = FUN_1148_1958();
  if (cVar2 != '\0') {
    FUN_10c0_10be(&local_16,unaff_SS);
    FUN_10c0_10be(&local_1a,unaff_SS);
    return (undefined4 *)0x0;
  }
  FUN_1120_0d42(local_a,CONCAT22((int)((ulong)*local_16 >> 0x10),(int)*local_16 + 0xc),*puVar1);
  FUN_1120_0d42(local_e,CONCAT22((int)((ulong)*local_16 >> 0x10),(int)*local_16 + (int)local_a + 0xc
                                ),*local_1a);
  puVar1 = *(undefined4 **)local_16;
  local_4 = *(undefined2 *)((int)(undefined4 *)local_16 + 2);
  *puVar1 = 0xc;
  puVar1[1] = local_a;
  puVar1[2] = local_e;
  FUN_10c0_10be(&local_1a,unaff_SS);
  return local_16;
}


