
/* ==== FUN_004aee70 @ 004aee70 ==== 
 * signature: HGLOBAL __stdcall FUN_004aee70(undefined1 * param_1, int param_2)
 * body: 004aee70-004aefa8
 */

HGLOBAL FUN_004aee70(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;
  int local_40;
  uint local_3c;
  HGLOBAL local_38;
  short local_34;
  uint local_30;
  int local_22;
  short local_12;
  
  uVar1 = FUN_0043fea0((undefined4 *)0x0,param_1,&local_38,&local_40,param_2,0,0);
  if ((short)uVar1 == 0) {
    local_3c = local_30 & 0xffff;
    uVar3 = (short)((int)local_12 + 7U >> 3) * local_34;
    uVar4 = local_22 * (uint)uVar3;
    local_38 = GlobalAlloc(2,uVar4 + 0x2c);
    if (local_38 != (HGLOBAL)0x0) {
      puVar2 = GlobalLock(local_38);
      if (puVar2 == (undefined4 *)0x0) {
        if (local_38 != (HGLOBAL)0x0) {
          GlobalFree(local_38);
          local_38 = (HGLOBAL)0x0;
        }
      }
      else {
        *puVar2 = DAT_00519bbc;
        puVar2[1] = uVar4 + 0x2c;
        puVar2[2] = DAT_00519bd8;
        puVar2[3] = DAT_00519bd0;
        puVar2[4] = 0x10;
        *(undefined2 *)(puVar2 + 5) = 1;
        *(short *)((int)puVar2 + 0x16) = local_34;
        puVar2[6] = local_3c & 0xffff;
        *(ushort *)(puVar2 + 8) = uVar3;
        puVar2[7] = puVar2[6] * (uint)uVar3;
        *(short *)((int)puVar2 + 0x22) = local_12;
        puVar2[9] = DAT_00519bac;
        puVar2[10] = uVar4;
        FUN_00414aa0((undefined4 *)(param_1 + local_40),puVar2 + 0xb,uVar4);
      }
    }
  }
  return local_38;
}


