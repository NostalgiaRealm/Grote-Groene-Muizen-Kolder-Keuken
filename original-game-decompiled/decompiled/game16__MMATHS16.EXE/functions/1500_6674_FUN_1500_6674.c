
/* ==== FUN_1500_6674 @ 1500:6674 ==== 
 * signature: undefined __stdcall16far FUN_1500_6674(void)
 * body: 1500:6674-1500:66c0;1500:66c2-1500:66d4;1500:66d6-1500:6706;1500:6708-1500:670f
 */

undefined2 __stdcall16far FUN_1500_6674(double *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  code *pcVar3;
  char cVar4;
  long *plVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long local_a;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  plVar5 = (long *)param_2;
  if (*param_2 == 4) {
    local_a = plVar5[1];
  }
  else {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_2 == 9) {
      puVar1 = (undefined4 *)**(undefined2 **)(plVar5 + 1);
      uVar6 = (*(undefined2 **)(plVar5 + 1))[1];
      *(undefined4 *)param_1 = *puVar1;
      *(undefined4 *)((int)(double *)param_1 + 4) = puVar1[1];
      return 1;
    }
    if (*param_2 == 2) {
      *(undefined4 *)param_1 = DAT_1610_215c;
      *(undefined4 *)((int)(double *)param_1 + 4) = DAT_1610_2160;
      return 1;
    }
    if ((*param_2 != 6) ||
       (puVar2 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(plVar5 + 1) + 0x14),
       cVar4 = (*(code *)*puVar2)(), cVar4 == '\0')) {
      return 0;
    }
  }
  *param_1 = (double)local_a;
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  return 1;
}


