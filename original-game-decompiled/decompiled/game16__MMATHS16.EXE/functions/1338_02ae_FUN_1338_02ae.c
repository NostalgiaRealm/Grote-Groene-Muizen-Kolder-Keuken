
/* ==== FUN_1338_02ae @ 1338:02ae ==== 
 * signature: undefined __stdcall16far FUN_1338_02ae(void)
 * body: 1338:02ae-1338:02ce;1338:02d0-1338:0345
 */

undefined2 __stdcall16far FUN_1338_02ae(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  uint *puVar6;
  long lVar7;
  
  iVar1 = *param_2;
  iVar2 = ((int *)param_2)[1];
  if (param_1 == 0) {
    uVar5 = 0xffff;
  }
  else {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    puVar6 = unaff_CS;
    if (*(int *)(iVar4 + 6) == 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      uVar3 = GLOBALALLOC(unaff_CS,0x44);
      *(undefined2 *)(iVar4 + 6) = uVar3;
    }
    if (*(int *)(iVar4 + 6) != 0) {
      lVar7 = GLOBALLOCK(puVar6,*(undefined2 *)(iVar4 + 6));
      uVar5 = (undefined2)((ulong)lVar7 >> 0x10);
      iVar4 = (int)lVar7;
      if (lVar7 != 0) {
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar1 + 0x5e);
        *(undefined2 *)(iVar4 + 0x2c) = *(undefined2 *)(iVar1 + 0x62);
        *(undefined2 *)(iVar4 + 0x2e) = *(undefined2 *)(iVar1 + 0x66);
        *(undefined2 *)(iVar4 + 0x30) = *(undefined2 *)(iVar1 + 0x6a);
        *(undefined2 *)(iVar4 + 0x32) = *(undefined2 *)(iVar1 + 0x6e);
        *(undefined2 *)(iVar4 + 0x34) = *(undefined2 *)(iVar1 + 0x72);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


