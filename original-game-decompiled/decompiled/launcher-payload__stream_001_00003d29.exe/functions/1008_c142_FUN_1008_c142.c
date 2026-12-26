
/* ==== FUN_1008_c142 @ 1008:c142 ==== 
 * signature: undefined __cdecl16far FUN_1008_c142(void)
 * body: 1008:c142-1008:c18f
 */

void __cdecl16far FUN_1008_c142(uint *param_1,undefined2 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  param_3 = DAT_1018_0544 * param_3;
  for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
    while (**(char **)param_1 != '\0') {
      puVar1 = param_1;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      param_1[1] = param_1[1] + (-(uint)(0xfffe < uVar2) & 0x8c);
    }
    puVar1 = param_1;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    param_1[1] = param_1[1] + (-(uint)(0xfffe < uVar2) & 0x8c);
  }
  return;
}


