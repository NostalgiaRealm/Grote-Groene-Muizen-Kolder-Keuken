
/* ==== FUN_1500_2946 @ 1500:2946 ==== 
 * signature: undefined __stdcall16far FUN_1500_2946(void)
 * body: 1500:2946-1500:297c;1500:297e-1500:29de
 */

void __stdcall16far FUN_1500_2946(undefined4 *param_1,char param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    iVar3 = ((int *)param_4)[1];
    iVar2 = *param_4 + param_3 * 8;
    *param_1 = *(undefined4 *)(iVar2 + 0x14);
    ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar2 + 0x18);
    FUN_1068_04e0((undefined4 *)param_1,uVar4);
    return;
  }
  cVar1 = FUN_1090_0164();
  if (cVar1 == '\0') {
    FUN_1500_64c2(*param_1,(int)((undefined4 *)param_1)[1],
                  (int)((ulong)((undefined4 *)param_1)[1] >> 0x10),7);
    return;
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_4 + param_3 * 8;
  *(undefined4 *)(iVar3 + 0x14) = 4;
  *(undefined4 *)(iVar3 + 0x18) = local_a;
  return;
}


