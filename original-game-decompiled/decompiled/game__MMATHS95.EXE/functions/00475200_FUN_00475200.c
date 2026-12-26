
/* ==== FUN_00475200 @ 00475200 ==== 
 * signature: undefined __stdcall FUN_00475200(void)
 * body: 00475200-00475248
 */

void FUN_00475200(void)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_00514240 != 0) {
    puVar1 = FUN_0040e030(0x7a);
    if (puVar1 != (ushort *)0x0) {
      FUN_00414aa0(&DAT_005141e0,(undefined4 *)(puVar1 + 2),0x76);
      *(ushort **)puVar1 = DAT_0050e290;
      puVar3 = &DAT_005141e0;
      DAT_0050e290 = puVar1;
      for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = 0;
    }
  }
  return;
}


