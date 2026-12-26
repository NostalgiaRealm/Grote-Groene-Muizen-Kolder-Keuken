
/* ==== FUN_13a8_0ca2 @ 13a8:0ca2 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0ca2(void)
 * body: 13a8:0ca2-13a8:0e2e
 */

undefined4 * __stdcall16far FUN_13a8_0ca2(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 local_18;
  undefined2 local_12;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_c = *(int *)(iVar1 + 0x18);
  local_10 = *(undefined4 *)(iVar1 + 0x10);
  uVar4 = *(undefined2 *)(iVar1 + 0x12);
  iVar1 = (int)local_10 + local_c * 0x18;
  local_a = (char *)CONCAT22(uVar4,(char *)(iVar1 + 0xc18));
  local_6 = (char *)CONCAT22(uVar4,(char *)(iVar1 + 0x5e8));
  puVar6 = (undefined4 *)FUN_1018_0dfe(10,local_c,(int)local_10,uVar4);
  local_12 = (undefined2)((ulong)puVar6 >> 0x10);
  pcVar2 = (char *)local_6;
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  if (((puVar6 != (undefined4 *)0x0) && (*(int *)((int)*puVar6 + 2) == *(int *)(pcVar2 + 2))) &&
     (*(int *)((int)*puVar6 + 4) == *(int *)(pcVar2 + 4))) {
    uVar5 = (undefined2)((ulong)local_a >> 0x10);
    pcVar3 = (char *)local_a;
    if (*(int *)(pcVar3 + 4) == 0) {
LAB_13a8_0d40:
      if ((*local_a == '\0') || (*local_a == *local_6)) goto LAB_13a8_0d54;
    }
    else if (*(int *)(pcVar3 + 2) == *(int *)(pcVar2 + 2)) {
      if (*(int *)(pcVar3 + 4) == *(int *)(pcVar2 + 4)) goto LAB_13a8_0d40;
    }
  }
  if (puVar6 != (undefined4 *)0x0) {
    if ((*(int *)((int)*puVar6 + 2) == *(int *)(pcVar2 + 2)) &&
       (*(int *)((int)*puVar6 + 4) == *(int *)(pcVar2 + 4))) {
      if (*local_a != *local_6) {
        FUN_13a8_1540(puVar6);
      }
LAB_13a8_0d54:
      return (undefined4 *)CONCAT22(local_12,(undefined4 *)puVar6);
    }
    local_a = (char *)FUN_1018_0dfe(10,local_c,local_10);
    FUN_1430_0000(10,local_c,local_10);
    FUN_13a8_13da(local_a);
    FUN_13a8_015e(&local_a,unaff_SS);
  }
  FUN_1010_0546(&local_18,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  local_a = (char *)FUN_13a8_0bf2(param_1,*(undefined4 *)((char *)local_6 + 2));
  FUN_1010_0592(local_18);
  FUN_1258_035c(local_a,10,local_c,local_10);
  return (undefined4 *)local_a;
}


