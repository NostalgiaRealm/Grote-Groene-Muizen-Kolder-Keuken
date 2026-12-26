
/* ==== FUN_004ea450 @ 004ea450 ==== 
 * signature: undefined __stdcall FUN_004ea450(undefined4 * param_1, undefined4 * param_2)
 * body: 004ea450-004ea50d
 */

void FUN_004ea450(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  iVar3 = FUN_004011d0(*param_1);
  if (iVar3 == 0) {
    return;
  }
  *param_2 = 0;
  bVar2 = FUN_00407fb0(*param_1,&local_6);
  if (!bVar2) {
    return;
  }
  iVar4 = FUN_004010c0(*param_1);
  cVar1 = *(char *)(iVar4 + 0xe);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x05') {
      uVar5 = FUN_0041adc0(*(undefined4 **)(iVar3 + 0x14),1);
      *param_2 = uVar5;
      goto LAB_004ea4f8;
    }
    if (cVar1 != '\r') goto LAB_004ea4f8;
  }
  uStack_4 = 0;
  uStack_2 = 0;
  FUN_004c8750((undefined4 *)(iVar3 + 0x14),(int *)&uStack_4,(undefined4 *)(iVar3 + 0x1e),'\x01',
               '\0');
  if ((DAT_005125be == 0) && (CONCAT22(uStack_2,uStack_4) != 0)) {
    uVar5 = FUN_0041adc0((undefined4 *)CONCAT22(uStack_2,uStack_4),1);
    *param_2 = uVar5;
    FUN_00414330((uint *)CONCAT22(uStack_2,uStack_4));
  }
LAB_004ea4f8:
  FUN_00407db0(*param_1,local_6);
  return;
}


