
/* ==== FUN_1000_4cf0 @ 1000:4cf0 ==== 
 * signature: int __cdecl16far FUN_1000_4cf0(void)
 * body: 1000:4cf0-1000:4e5c
 */

int __cdecl16far FUN_1000_4cf0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  int iVar4;
  int in_DX;
  int iVar5;
  undefined2 unaff_CS;
  int local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  iVar5 = in_DX;
  iVar4 = FUN_1000_a230();
  if ((iVar5 == 0) && (iVar4 == 0)) {
    if (*(int *)(iVar1 + 0x74) != 0) {
      puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
      (*(code *)*puVar3)();
      *(uint *)(iVar1 + 0x58) = local_16;
      puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
      (*(code *)*puVar3)();
      if ((local_14 < 0x8000) || ((local_14 == 0xffff && (0x8000 < local_16)))) {
        *(uint *)(iVar1 + 0x5a) = local_16;
      }
      else {
        *(undefined2 *)(iVar1 + 0x5a) = 0x8001;
      }
      if (DAT_1018_0096 == 0 && DAT_1018_0094 == 0) {
        SETWINDOWPOS(unaff_CS,1,0,0,*(int *)(iVar1 + 0x5a) + local_18,
                     *(int *)(iVar1 + 0x58) + local_1a,0);
      }
      return 0;
    }
    iVar4 = 2;
  }
  return iVar4;
}


