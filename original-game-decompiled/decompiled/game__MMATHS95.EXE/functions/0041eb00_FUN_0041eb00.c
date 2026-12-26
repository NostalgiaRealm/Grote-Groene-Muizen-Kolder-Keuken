
/* ==== FUN_0041eb00 @ 0041eb00 ==== 
 * signature: undefined __stdcall FUN_0041eb00(int * param_1, short param_2)
 * body: 0041eb00-0041eba1
 */

void FUN_0041eb00(int *param_1,short param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  uVar2 = *(byte *)(iVar1 + 1) & 0x3f;
  if (DAT_00512ab0 == '\0') goto LAB_0041eb6a;
  if (9 < uVar2) {
    if (uVar2 == 0x20) {
      FUN_004417c0((ushort)*(byte *)(iVar1 + 0x15));
    }
    else {
      if (uVar2 == 0x21) {
        puVar3 = (undefined4 *)&DAT_005125e8;
      }
      else {
        if (uVar2 != 0x23) goto LAB_0041eb54;
        puVar3 = (undefined4 *)&DAT_00512668;
      }
      FUN_00423970(puVar3);
    }
  }
LAB_0041eb54:
  FUN_004080b0((ushort)*(byte *)(iVar1 + 10));
  FUN_00402490((ushort)*(byte *)(iVar1 + 0xb));
LAB_0041eb6a:
  FUN_0041e8f0(param_1[5],(undefined4 *)param_1[2],*(byte *)(iVar1 + 0x16) & 0xf,uVar2 + 8,param_2,
               '\0');
  if (DAT_00512ab0 != '\0') {
    FUN_00408070();
  }
  return;
}


