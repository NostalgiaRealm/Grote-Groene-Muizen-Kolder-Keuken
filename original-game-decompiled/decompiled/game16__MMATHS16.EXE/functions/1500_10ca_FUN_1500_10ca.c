
/* ==== FUN_1500_10ca @ 1500:10ca ==== 
 * signature: undefined __stdcall16far FUN_1500_10ca(void)
 * body: 1500:10ca-1500:117a;1500:117c-1500:1183
 */

undefined2 __stdcall16far FUN_1500_10ca(char param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  if (*(int *)0x8784 == 2) {
    piVar1 = (int *)*(undefined4 *)0x8774;
    iVar3 = *(int *)0x877c - (0x10 - *piVar1);
    local_e = *(undefined4 *)(iVar3 + 8);
    uStack_a = *(undefined4 *)(iVar3 + 0xc);
    if (param_1 == '\0') {
      cVar2 = FUN_1500_0c04(&local_6,unaff_SS,&local_e,unaff_SS,param_2);
    }
    else {
      cVar2 = FUN_1500_0ab8(&local_6,unaff_SS,&local_e,unaff_SS,param_2);
    }
    if (cVar2 != '\0') {
      uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar3 = (int)*param_2;
      FUN_1058_0a96(*(undefined4 *)(iVar3 + (int)local_6 * 8 + 0x14),
                    *(undefined4 *)(iVar3 + (int)local_6 * 8 + 0x18));
      FUN_10c8_040a(local_6,param_2);
      return 1;
    }
  }
  else {
    FUN_1500_64f4();
  }
  return 0;
}


