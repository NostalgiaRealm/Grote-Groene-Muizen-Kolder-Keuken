
/* ==== FUN_004f1730 @ 004f1730 ==== 
 * signature: undefined __stdcall FUN_004f1730(short * param_1)
 * body: 004f1730-004f17d6
 */

void FUN_004f1730(short *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_40 [16];
  
  FUN_004f1600(param_1);
  if (param_1[1] == 0) {
    if (param_1[2] == -1000) {
      puVar2 = local_40;
    }
    else {
      uVar1 = FUN_00401000(1,param_1[2]);
      puVar2 = (undefined4 *)FUN_004011d0(uVar1);
    }
    if (puVar2 != (undefined4 *)0x0) {
      *(char *)((int)puVar2 + 0xe) = (char)param_1[4];
      *(undefined1 *)((int)puVar2 + 0xf) = *(undefined1 *)((int)param_1 + 9);
      *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 0xc;
      puVar2[4] = *(undefined4 *)(param_1 + 9);
      puVar2[5] = *(undefined4 *)(param_1 + 5);
      puVar2[6] = *(undefined4 *)(param_1 + 0xb);
      *(short *)(puVar2 + 7) = param_1[0xd];
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)((int)puVar2 + 0x1e) = *(undefined4 *)(param_1 + 0xe);
      *(undefined4 *)((int)puVar2 + 0x22) = uVar1;
      *(undefined4 *)((int)puVar2 + 0x2e) = *(undefined4 *)(param_1 + 0x16);
      *(char *)((int)puVar2 + 0x33) = (char)param_1[0x18];
      *(short *)((int)puVar2 + 0x36) = param_1[0x19];
      *puVar2 = *(undefined4 *)(param_1 + 0x1a);
      if (param_1[2] == -1000) {
        FUN_004a3090((int)puVar2,0xc);
      }
    }
  }
  return;
}


