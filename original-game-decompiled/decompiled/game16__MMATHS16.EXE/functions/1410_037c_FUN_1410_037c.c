
/* ==== FUN_1410_037c @ 1410:037c ==== 
 * signature: undefined __stdcall16far FUN_1410_037c(void)
 * body: 1410:037c-1410:03fc;1410:03fe-1410:0436;1410:0438-1410:0454;1410:0456-1410:045c
 */

undefined2 __stdcall16far FUN_1410_037c(long param_1,undefined4 param_2,long *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if (((long *)param_3)[1] == 0) {
    if (((long *)param_3)[2] == 0) {
      if (*param_3 == 0) {
        return 0;
      }
      uVar3 = FUN_1388_1b6e(param_1,param_2,*param_3);
      return uVar3;
    }
    puVar1 = (undefined2 *)((int)**(undefined4 **)((long *)param_3 + 2) + 0x1c);
    uVar4 = (*(code *)*puVar1)();
    uVar3 = FUN_1410_0000(uVar4);
    *(undefined2 *)((long *)param_3 + 9) = uVar3;
  }
  else if (*(int *)((int)(long *)param_3 + 0x22) < 0) {
    cVar2 = FUN_11d0_1618(param_1,param_2,((long *)param_3)[1]);
    if (cVar2 == '\0') {
      *(undefined2 *)((long *)param_3 + 9) = DAT_1610_143e;
    }
    else {
      *(undefined2 *)((long *)param_3 + 9) = 0;
    }
  }
  else {
    FUN_1120_0d42(param_1,CONCAT22((int)((ulong)*(undefined4 *)((long *)param_3)[1] >> 0x10),
                                   (int)*(undefined4 *)((long *)param_3)[1] +
                                   (int)((long *)param_3)[7] + (int)((long *)param_3)[8]),param_2);
    ((long *)param_3)[8] = ((long *)param_3)[8] + param_1;
  }
  return (int)((long *)param_3)[9];
}


