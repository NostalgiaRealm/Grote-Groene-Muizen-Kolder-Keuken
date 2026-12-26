
/* ==== FUN_1410_02c2 @ 1410:02c2 ==== 
 * signature: undefined __stdcall16far FUN_1410_02c2(void)
 * body: 1410:02c2-1410:0372;1410:0374-1410:037a
 */

undefined2 __stdcall16far FUN_1410_02c2(long param_1,undefined4 param_2,long *param_3)

{
  char cVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  plVar2 = (long *)param_3;
  if (plVar2[1] == 0) {
    if ((plVar2[2] == 0) && (*param_3 != 0)) {
      uVar3 = FUN_1388_1ae2(param_1,param_2,*param_3);
      return uVar3;
    }
  }
  else {
    if (param_1 == -1) {
      param_1 = 0;
    }
    plVar2[8] = -1;
    local_6 = param_1;
    local_a = FUN_1148_1aae(param_2);
    local_6 = FUN_1148_1aae(local_6);
    cVar1 = FUN_11d0_1618(8,&local_a,unaff_SS,plVar2[1]);
    if (cVar1 == '\0') {
      *(undefined2 *)(plVar2 + 9) = DAT_1610_143e;
    }
    plVar2[7] = *(long *)((int)*(undefined4 *)plVar2[1] + 8);
  }
  return 0;
}


