
/* ==== FUN_0050559c @ 0050559c ==== 
 * signature: int __cdecl FUN_0050559c(uint * param_1)
 * body: 0050559c-005055e8
 */

int __cdecl FUN_0050559c(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = param_1;
  if (((uint)param_1 & 1) != 0) {
    puVar3 = param_1;
    if ((char)*param_1 == '\0') goto LAB_005055e4;
    puVar2 = (uint *)((int)param_1 + 1);
  }
  if (((uint)puVar2 & 2) != 0) {
    puVar3 = puVar2;
    if (((char)*puVar2 == '\0') || (puVar3 = (uint *)((int)puVar2 + 1), *(char *)puVar3 == '\0'))
    goto LAB_005055e4;
    puVar2 = (uint *)((int)puVar2 + 2);
  }
  do {
    puVar3 = puVar2;
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') goto LAB_005055e4;
    if ((char)(uVar1 >> 8) == '\0') goto LAB_005055e3;
    if ((uVar1 & 0xff0000) == 0) goto LAB_005055e2;
    puVar2 = puVar3 + 1;
  } while ((uVar1 & 0xff000000) != 0);
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_005055e2:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_005055e3:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_005055e4:
  return (int)puVar3 - (int)param_1;
}


