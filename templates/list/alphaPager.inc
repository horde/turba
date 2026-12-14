<div class="turbaPager">
<?php $total = count($this); ?>
 <div><?php echo sprintf(_('Entries on this page: %1$d of %2$d'), $numDisplayed, $total) ?></div>
<?php if ($total > $prefs->getValue('perpage')): ?>
<?php
$currentPage = Horde_String::upper($page);
if ($currentPage == '*') {
    echo '<strong>(' . _("All") . ')</strong>&nbsp;';
} else {
    echo $viewurl->copy()->add('page', '*')->link() . _("All") . '</a>&nbsp;';
}
foreach ($turbaConfig->get('pager.special', []) as $a) {
    if ($currentPage == $a) {
        echo '<strong>(' . $a . ')</strong>&nbsp;';
    } else {
        echo $viewurl->copy()->add('page', $a)->link() . $a . '</a>&nbsp;';
    }
}
for ($i = 65; $i < 91; $i++) {
    $a = chr($i);
    if ($currentPage == $a) {
        echo '<strong>(' . $a . ')</strong>&nbsp;';
    } else {
        echo $viewurl->copy()->add('page', $a)->link() . $a . '</a>&nbsp;';
    }
}
?>
<?php endif; ?>
</div>
