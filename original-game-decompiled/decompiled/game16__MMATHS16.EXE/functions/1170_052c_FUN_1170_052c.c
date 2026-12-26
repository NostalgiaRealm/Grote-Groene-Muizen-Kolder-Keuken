
/* ==== FUN_1170_052c @ 1170:052c ==== 
 * signature: undefined __stdcall16far FUN_1170_052c(void)
 * body: 1170:052c-1170:05b0;1170:05b2-1170:067d
 */

int __stdcall16far FUN_1170_052c(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long lVar7;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar4 = 1;
  if (puVar3[0x13] != 0) {
    uVar6 = FUN_1170_067e(puVar3 + 0x20,uVar5);
    *(int *)(puVar3 + 0x14) = (int)uVar6;
    *(undefined2 *)((int)puVar3 + 0x52) = (int)((ulong)uVar6 >> 0x10);
  }
  if (*(int *)((int)puVar3 + 0x9e) == 0) {
    if ((*(int *)((int)puVar3 + 0xa2) != 0) || (puVar3[0x13] == 0)) goto LAB_1170_0624;
    if ((long)puVar3[0x1f] <= (long)puVar3[0x14]) {
      cVar1 = FUN_1170_04c6(*(undefined4 *)((int)puVar3 + 0x8a));
      if (cVar1 != '\0') goto LAB_1170_061c;
      puVar3[0x1e] = puVar3[0x1e] + puVar3[0x1d];
      puVar3[0x1f] = (long)*(int *)((int)puVar3 + 0x7a);
    }
LAB_1170_0581:
    iVar4 = 0;
  }
  else {
    local_6 = 0;
    if (*(int *)((int)puVar3 + 0xa2) != 0) goto LAB_1170_0624;
    if (puVar3[0x13] != 0) {
      if ((long)puVar3[0x14] < (long)puVar3[0x1f]) goto LAB_1170_0581;
      puVar3[0x1f] = puVar3[0x1f] + 5;
      if (30000 < (long)puVar3[0x1f]) goto LAB_1170_0624;
    }
    lVar7 = FUN_1450_36aa(&local_6,unaff_SS,puVar3 + 0x11,uVar5,puVar3 + 0x16,uVar5,puVar3 + 9,uVar5
                          ,puVar3 + 1,uVar5,*param_1);
    if ((lVar7 == 0) && (local_6 == 0)) {
      iVar4 = 0;
    }
    if (iVar4 != 1) goto LAB_1170_0624;
LAB_1170_061c:
    *(int *)((int)puVar3 + 0xa2) = iVar4;
  }
LAB_1170_0624:
  if (((*(int *)(puVar3 + 0x28) == 0) && (puVar3[0x13] != 0)) &&
     ((long)puVar3[0x1a] < (long)puVar3[0x14])) {
    bVar2 = FUN_11f8_0ba6(0x74a8,0x1608);
    *(uint *)(puVar3 + 0x28) = (uint)bVar2;
    if (bVar2 == 0) {
      puVar3[0x1c] = puVar3[0x1c] + puVar3[0x1b];
      puVar3[0x1a] = (long)*(int *)((int)puVar3 + 0x72);
      iVar4 = 0;
    }
  }
  return iVar4;
}


