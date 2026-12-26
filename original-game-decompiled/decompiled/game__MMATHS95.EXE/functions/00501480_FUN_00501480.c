
/* ==== FUN_00501480 @ 00501480 ==== 
 * signature: undefined1 * __cdecl FUN_00501480(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 00501480-005015aa
 */

undefined1 * __cdecl FUN_00501480(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  bool bVar5;
  
  piVar1 = DAT_00510130;
  if (DAT_0051c6d0 == '\0') {
    piVar1 = (int *)FUN_00504bf5();
    FUN_00504b77(param_2 + (uint)(*piVar1 == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_005017e8(param_2 + (*DAT_00510130 == 0x2d),(uint)(0 < param_3));
  }
  puVar2 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  puVar3 = puVar2;
  if (0 < param_3) {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar3;
    *puVar3 = *PTR_DAT_0051c29c;
  }
  bVar5 = DAT_0051c6d0 == '\0';
  *(undefined4 *)(puVar3 + (uint)bVar5 + param_3) = DAT_0051c6dc;
  *(undefined2 *)((int)(puVar3 + (uint)bVar5 + param_3) + 4) = DAT_0051c6e0;
  puVar3 = puVar3 + (uint)(DAT_0051c6d0 == '\0') + param_3;
  if (param_4 != 0) {
    *puVar3 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar4 = piVar1[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      puVar3[1] = 0x2d;
    }
    if (99 < iVar4) {
      puVar3[2] = puVar3[2] + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      puVar3[3] = puVar3[3] + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    puVar3[4] = puVar3[4] + (char)iVar4;
  }
  return param_2;
}


