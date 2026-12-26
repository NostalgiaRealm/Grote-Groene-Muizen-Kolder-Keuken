
/* ==== FUN_004e7280 @ 004e7280 ==== 
 * signature: undefined4 __stdcall FUN_004e7280(short * param_1, short param_2, int * param_3, int * param_4)
 * body: 004e7280-004e7374
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e7280(short *param_1,short param_2,int *param_3,int *param_4)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_34;
  int local_30 [12];
  
  if ((param_2 != 10) && (param_2 != 0xc)) {
    *param_3 = 0;
    *param_4 = 0x7fff;
    return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),param_2) >> 8),1);
  }
  cVar1 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar2 = FUN_0046c620(8);
    cVar1 = (char)uVar2;
  }
  uVar2 = _DAT_0051087c;
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar3 = DAT_00510878;
    puVar3[1] = uVar2;
    DAT_00510874 = DAT_00510874 + 8;
    DAT_00510878 = 4;
  }
  uVar4 = FUN_004183f0((int)local_30);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  FUN_0040e3a0();
  puVar3 = (undefined4 *)FUN_00442fa0(param_1);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  *param_3 = 0;
  local_34 = FUN_00402540((int)puVar3);
  *param_4 = local_34;
  uVar2 = FUN_004182d0(local_30,param_3,param_4,(byte *)*puVar3,&local_34);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


